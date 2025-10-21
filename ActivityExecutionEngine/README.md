# Activity Execution Engine

The Activity Execution Engine (AEE) reads an activity model in the [LSAT](https://eclipse.dev/lsat/) format, possibly extended with action feedback constructs.

The AEE is design to connect as a TCP client to an Action Controller (AC) acting as a TCP server.
The AC is machine-specific and translates instruction received from the AEE into specific action for the machine. See the [Action Controller subfolder](../ActionController/README.md) in this repository.

## Building the AEE

The AEE is built using cmake.
It supports the option `WITH_OPENTELEMETRY` which is default `ON`, and enables logging to [OpenTelemetry](https://opentelemetry.io/).

It can be built, e.g., by the following commands starting from the `ActivityExecutionEngine` folder on a Linux based system with cmake and make installed.

``` sh
mkdir build
cd build
cmake -DWITH_OPENTELEMETRY=ON ..
make
```

On a different platform use the usual cmake procedure.

A successful build will result in the executable `AEE` in the folder `build/bin`

The `AEE` executable runs the _Activity Execution Engine_.
The help page of `AEE` is as follows.

``` text
Activity Execution Engine
Usage:
  ActivityExecutionEngine [OPTION...]

  -p, --port arg            Action Controller Port (default: 27015)
  -a, --hostaddress arg     Action Controller Host Address (default:
                            127.0.0.1)
  -t, --timedelay arg       Time delay in seconds (default: 0)
  -m, --model arg           LSAT Model (default: "")
  -i, --ioautomaton         Use I/O Automaton specification
  -l, --logtype arg         Log type. One of 'terminal' (default),
                            'syslog', 'trace4cps', 'cmtrace',
                            'opentelemetry'. (default: terminal)
  -o, --output arg          Output File (default: ./output.txt)
  -z, --zipkinendpoint arg  Zipkin end point (default:
                            http://localhost:9411/api/v2/spans)
  -v, --logginglevel arg    Logging level (none, info, warning, debug)
                            (default: info)
  -g, --graphoutput         Write Graphviz representations of the
                            activities.
  -h, --help                Print usage
```


## Protocol

The AEE send the following messages to the AC.

Determine the start time.

- `Start Time = <Model Start Time>;"` start time as system time count in microseconds.

In Time-triggered mode:

- `<Action ID>,<Action Description>,<Max. Duration>,<Model Start Time>;"`

  `<Action ID>` is an integer number.

  `<Max. Duration>` and `<Model Start Time>` are times, measured in microseconds.

In As-Soon-As-Possible mode:

- `<Action ID>,<Action Description>,<Min. Duration>,<Max. Duration>,<Model Start Time>#<key1>=<value1>#...#<key_n>=<val_n>;"`

  `<Action ID>` is an integer number.

  `<Min. Duration>`, `<Max. Duration>` and `<Model Start Time>` are times, measured in microseconds.

  The addition `#<key1>=<value1>#...#<key_n>=<val_n>` is optional and used to add meta-data to actions. We currently use it to pass action names and action peripheral data for action for logging purposes on the AC side.

- `<Action ID 1>-><Action ID 2>;`

  This message indicates a dependency of the action with ID `<Action ID 2>` on the action with ID `<Action ID 1>`.

- After all actions and dependencies have been sent, the message `{DAG_COMPLETE}` is sent, signalling to the AC that it can commence execution.

## Building the AEE

## Using the AEE

Use the following for an LSAT model with a dispatch sequence (`.dispatch` file)

``` sh
AEE -m <lsat-model>
```

Use the following for an LSAT model with an I/O automaton model.

``` sh
AEE -m <lsat-model> -i
```

Use option `-t <delay>` to specify the number of seconds into the future that the model execution should start.

## Logging with OpenTelemetry

The AEE is instrumented with [OpenTelemetry](https://opentelemetry.io/).

It can be activated by providing the `-l opentelemetry` option to the command prompt.
It uses a [Zipkin](https://zipkin.io/) exporter. The zipkin end point can be specified from the command line. The default is `http://localhost:9411/api/v2/spans`.

For testing you can setup a zipkin docker container as follows.

``` sh
docker pull openzipkin/zipkin
docker run -d -p 9411:9411 openzipkin/zipkin
```

The Zipkin UI can then be accessed at <http://localhost:9411/zipkin>.

### Using Jaeger

The trace logs can also be viewed with [Jaeger](https://www.jaegertracing.io/).
Make sure to [enable the zipkin endpoint host port](https://www.jaegertracing.io/docs/1.6/getting-started/).

``` sh
docker pull jaegertracing/all-in-one:1.64.0
docker run --name jaeger -e COLLECTOR_ZIPKIN_HOST_PORT=:9411 -p 16686:16686 -p 4317:4317 -p 4318:4318 -p 14250:14250 -p 14268:14268 -p 14269:14269 -p 9411:9411 jaegertracing/all-in-one:1.64.0
```

You can then navigate to <http://localhost:16686> to access the Jaeger UI.

## Generating Activity Visualizations

As a by-product the AEE can be used to generate [Graphviz](https://graphviz.org/) visualizations of the activity DAGS using the `-g` option.

```sh
./AEE -m <model> -g
```
