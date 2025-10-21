# ActivityExecutionEngine

## Introduction

This document describes how to run the model that is used for the publication:

> "_Time- and Behavior-Preserving Execution of Determinate Supervisory Control_", Alireza Mohammadkhani et al., IET-CPS,2025, to be published.

The model files for this publication can be found in `models/iet-cps-paper-2025` in this repository.

## Usage

The execution engine connects to an _action controller_ via a socket connection. The default connection uses port 27015 on local host.

The action controller that we provide can be found in folder `ActionController` found in the root folder. Follow the [instructions](../../ActionController/README.md) to build the `ACLogger` action controller that mimics an execution by echoing to the console and, if selected, logging to OpenTelemetry.

First start the `ACLogger` action controller as follows:

``` sh
.\ACLogger.exe -m TTA
```

It should respond with:

``` sh
[Info] Accepting connection from Activity Execution Engine
```

After that the Activity Execution Engine can be run as follows.

``` sh
./AEE -m <path to the models/iet-cps-paper-2025 folder>/xcps -t 3
```

Note that the option `-t 3` tells it to start the execution 3 seconds after the command is issued.

In the near future, we aim to release a digital twin of the xCPS system that works with the execution engine and executes the model in a 3D visual environment that replicates the physical xCPS machine.
