# Action Controller

## Table of contents

- [Compilation](#compilation)
- [AC Library](#ac-library)
- [ACLogger](#aclogger)
- [Message syntax](#message-syntax)

## Overview

The _Action Controller_ is a library that can be used to execute the activities that the _Activity Execution Engine_ sends over a network socket. This repository also contains a CLI application that can be used to log and simulate the execution of activities.

## Compilation

To compile the Action Controller library you need:

- CMake 3.21 or higher
- A C++20 compiler

To compile the Action Controller you can run the following commands:

```sh
cmake -S . -DBUILD_TOOLS=ON -B build
cmake --build build
```

You'll find the compiled ACLogger executable in the `build/bin` directory and the ActionController library in the `build/lib` directory.

Leave out the option `BUILD_TOOLS` to only build the library.

Add the option `WITH_OPENTELEMETRY=ON` to include [OpenTelemetry](https://opentelemetry.io/) logging.

Note that in Windows you may need to enable support for long path names (both for Windows and for git) if cmake gives a related error.

## AC Library

The main component in the project is the Action Controller Library. This library can used to build upon to create a concrete Action Controller for a concrete machine. See the xCPS software repository for an Action Controller for xCPS.

## ACLogger

The ACLogger application is an example of a concrete Action Controller built with the library. It does not control any physical machine, but it logs the actions it is asked to perform to the terminal or to a file that can be used to create a trace visualization and/or analysis.

Usage of the command line application is as follows.

``` text
Usage:
  ACLogger [OPTION...] <mode>

      --mode arg     Operation mode. 'TTA', 'TTA_NODEP', or 'ASAP'. (default:
                     ASAP)
  -l, --logtype arg  Log type. One of 'terminal' (default), 'syslog',
                     'trace4cps', 'cmtrace'. (default: terminal)
  -o, --output arg   Output File (default: ./output.txt)
  -p, --port arg     Port (default: 27015)
  -h, --help         Print usage
````

The execution mode is either time triggered (TTA) or as-soon-as-possible (ASAP), as implemented by the Action Controller library. The `logtype` specifies logging to the terminal (`terminal`), to syslog (`syslog`), to a trace file for the [cmtrace](https://github.com/Model-Based-Design-Lab/cmtrace) tool (`cmtrace`) or to a trace file for the  [Trace4CPS](https://eclipse.dev/trace4cps) tool (`trace4cps`).

### Using Opentelemetry and Zipkin

The [OpenTelemetry](https://opentelemetry.io/) logging option uses a [Zipkin](https://zipkin.io/) exporter. The zipkin end point can be specified from the command line. The default is `http://localhost:9411/api/v2/spans`.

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
docker run --rm --name jaeger -e COLLECTOR_ZIPKIN_HOST_PORT=:9411 -p 16686:16686 -p 4317:4317 -p 4318:4318 -p 14250:14250 -p 14268:14268 -p 14269:14269 -p 9411:9411 jaegertracing/all-in-one:1.64.0
```

You can then navigate to <http://localhost:16686> to access the Jaeger UI.

## Message syntax

The AC sets up a TCP server that listens to messages sent over a TCP socket from a client that connects to it. By sending messages on this socket, actions and their dependencies can be defined and the actions themselves can be executed, or the model start time can be set.

### Defining an action

An action can be defined by sending a message in the following format:

`Action,<Action Name>,<Action ID>,<Action Description>,<Min. Duration>,<Max. Duration>,<Action Start Time>#<key1>=<value1>#...#<key_n>=<val_n>;`

- `Action` indicates that an action is defined in the message.
- `<Action Name>` is the name of the action.
- `<Action ID>` is a unique integer number.
- `<Action Description>` is the description of the action. Specific AC implementations use this to translate to a specific action.
- `<Min. Duration>`, `<Max. Duration>` and `<Action Start Time>` are times, measured in μs. The start time is relative to the model start time.
`<Action Start Time>` defines the time when the action should be started, it is ignored when the AC is running in ASAP mode.
- The addition `#<key1>=<value1>#...#<key_n>=<val_n>` is optional and is used to add meta-data to actions if needed, for example to indicate which activities the actions are a part of.

### Defining an action with feedback

After completion of an action, the AC will send the `Action ID` together with a short phrase (`COMP`) to indicate its completion. Some actions are expected to return a specific outcome, which can be one of a predefined set of possible outcomes.
To receive additional information at completion, an action with feedback can be defined in the following way:

`ActionWithFeedback,<Action Name>,<Action ID>,<Action Description>,<Min. Duration>,<Max. Duration>,<Action Start Time>,<Feedback Type Name>#<key1>=<value1>#...#<key_n>=<val_n>;`

Here, `<Feedback Type Name>` defines which type of feedback can be sent at completion.
It is necessary to define a feedback type before using it in a `ActionWithFeedback`.
This can be done in the following way:

`FeedbackType <FeedbackType Name> Outcomes <Outcome1>,<Outcome2>,...,<Outcome-n>;`

- `<FeedbackType Name>` defines the name of the FeedbackType.
- `<Outcome-i>` is one of the possible outcomes of the `ActionWithFeedback` after completion.

### Defining dependencies

Dependencies can be defined to establish that one action should only start after completion of another.
The syntax for this is as follows:

`<Action ID A>-><Action ID B>;`

### Releasing actions

The AC can only start executing actions once they have been explicitly released (in case any new dependencies are yet to be sent).
Releasing an action is done by sending:

`Release <Action ID>;`

### Setting the Start Time

Model start times that are used in the Time Triggered Architecture (TTA) mode are specified relative to the overall start time of the model. This is the time at which a client connects to the AC, but it can be explicitly set with the following command.

`Start Time = <start-time>`

Where `<start-time>` is the time in μs relative to the platform _epoch_ (usually January 1, 1970, 00:00:00 UTC), as measured by the system-wide real-time clock.
