# Logging Action Controller (AC)

This is a simple Action controller that logs and simulates the execution of actions that it receives.
It starts up a TCP server that waits for commands from the Activity Execution Engine to run.

The AC executes [LSAT](https://projects.eclipse.org/projects/technology.lsat) actions. It sends back the completion of an action to the AEE. It also sends arbitrary feedback outcomes back to the AEE.

For the latest version of the LSAT model of the xCPS refer to [this repository](https://git.ics.ele.tue.nl/cps/xcps/models/-/tree/main/LSAT%2BCIF).

An Action Controller for the xCPS machine can be found in the [xCPS software repository](https://git.ics.ele.tue.nl/cps/xcps/software).

## Documentation

The current version starts a TCP server that listens on port 27015. To send a directed acyclic graph (DAG) of actions to the AC, you should start by sending all actions nodes and their descriptions as well as timing. The syntax is `NodeId,Description,MinTimeDuration,MaxTimeDuration;`. NodeId is a unique identifier that you assign to your nodes. It can be any string, excluding the characters '`,`', '`;`', '`{`', '`}`',  of arbitrary length. Description is the action description that is defined in LSAT. MinTimeDuration is the minimum time that the action should take, in microseconds. MaxTimeDuration is the maximum time that the action can take, in microseconds, represented as floating point values. The syntax ends with a `;`. An example is given below:

``` sh
Node1,move Arm1.XYZ to Above_Storage1x1 with speed profile normal,0.500,0.800;
```

After all nodes are sent, you need to send your dependencies. The syntax for sending dependencies is `Node1Id->Node2Id;`. This indicates that the node with ID `Node2Id` can only start when node `Node1Id` has completed. The syntax ends with a `;`. An example is given below:

``` sh
Node1->Node2;
```

After all dependencies of a node have been sent, the node needs to be released for execution by sending a release message of the following form.

```sh
release Nodes
```

After a node has been released, no more incoming dependencies for that node must be sent.


## Build

To build the AC, use cmake.

``` sh
cmake -S . -B build
```

Then go to the build folder:

``` sh
cd build
```

For the release version run:

``` sh
cmake --build . --config release
```

For debug version run:

``` sh
cmake --build . --config debug
```

If all goes well and then you should have an executable in the folder `/build/bin/Release` or `/build/bin/Debug` depending on what option you chose. Go to that folder and run

``` sh
./ACLogger
```

on Linux, or

``` sh
./ACLogger.exe
```

on Windows.

The AC has two modes of operation. One is "ASAP" where actions are executed as soon as their dependencies are met and their minimum model start time arrives.
The other mode of operation is "TTA" (time-triggered architecture) where actions are executed at their model start time regardless of dependencies. This assumes that dependencies are met when the time of the action arrives.

Contact persons:
Marc Geilen (<m.c.w.geilen@tue.n>l)
Alireza Mohammadkhani (<a.mohammadkhani@tue.nl>)
