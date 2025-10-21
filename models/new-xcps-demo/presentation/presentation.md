---
title: "xCPS Activity Model"
foot-text: "xCPS Activity Model"
title-slide-attributes:
    background: title-empty.html
slide-attributes:
    background: content.html
include-css: [
  "./styles/style.css"
  ]
macros:
  Nats: "\\mathbb{N}"
  Rationals: "\\mathbb{Q}"
  "actorname#1": "\\textsf{#1}"
---

# xCPS Activity Model {.title}

Marc Geilen, Alireza Mohammadkhani, Twan Basten, Jeroen Voeten, and many others

Electronic Systems, Dept. Electrical Engineering,\
Eindhoven university of Technology

[m.c.w.geilen@tue.nl](m.c.w.geilen@tue.nl)

::: footnote

> This work has received funding from ...(ArrowHead Tools)

:::

# Specification of Activities

Machine File

``` lsat
PeripheralType stopper {
    Actions {
        enable
        disable
    }
}
```

# Specification of Activities

Settings File

``` lsat
PickPlace.vacuum {
    Timings {
        grab = 0.80
        ungrab = 0.100
    }
}
```

# Specification of Activities

Activities File


::: {.small}

``` lsat
activity BringInvertedTopToBeltFrom1x1 {
    actions {
        CArm : claim Arm1
        CBelt1 : claim Belt1

        Above1x1_1 : move Arm1.xyz to Above_Storage1x1 with speed profile normal
        Above1x1_2 : move Arm1.xyz to Above_Storage1x1 with speed profile normal
        At1x1 : move Arm1.xyz to At_Storage1x1 with speed profile normal
        Clamp : Arm1.clamp.grab
        Unclamp : Arm1.clamp.ungrab
        Belt1Disable : Belt1.motor.disable
        Before_Belt1 : move Arm1.xyz to Before_Belt1 with speed profile normal
        AtBelt1 : move Arm1.xyz to At_Belt1 with speed profile normal
        Above_Belt1 : move Arm1.xyz to Above_Belt1 with speed profile normal

        RArm: release Arm1
        RBelt1: release Belt1
    }
    action flow {
        CArm -> Above1x1_1 -> At1x1 ->Clamp -> Above1x1_2 -> Before_Belt1 -> AtBelt1 -> |s1 -> Unclamp -> Above_Belt1 -> |s2 -> RArm
                                                              CBelt1 -> Belt1Disable -> |s1 ->                           |s2 -> RBelt1
    }
}
```

:::

# Activity DAGs (4)

::: center
![](figures/activities/activity_BringInvertedTopToBeltFrom1x1.svg){.zoom-image style="max-height: 30vh;"}
:::

# Specification of Activities

Composite Activity Sequences

``` lsat
activity BringPieceFromStartBelt1ToIndexTableWithTurn sequence {
    BringPieceFromStartBelt1ToStopper2
    TurnPiece
    BringPieceFromStopper2ToIndexTable2
}
```

# Activities to Compose

::: center

![](figures/activities/activity_BringPieceFromStartBelt1ToStopper2.svg){.zoom-image style="max-height: 30vh;"}
![](figures/activities/activity_TurnPiece.svg){.zoom-image style="max-height: 30vh;"}
![](figures/activities/activity_BringPieceFromStopper2ToIndexTable2.svg){.zoom-image style="max-height: 30vh;"}

:::

# Activity DAGs (4)

::: center
![](figures/activities/activity_BringPieceFromStartBelt1ToIndexTableWithTurn.svg){.zoom-image style="max-height: 30vh;"}
:::

# Specification of Activities

Dispatching File

``` lsat
activities "Demo" {
    Initialize
    BringTurnTop1ToIndexTable
    RotateIndexTable2BPBPBPB
    BringBottom1ToIndexTable
    RotateIndexTable2PBPBPBPB
    BringTurnTop2ToIndexTable
    RotateIndexTable2BPBPBPB
    BringBottom2ToIndexTable
    RotateIndexTable2BPBPBPBPB
    BringTurnTop3ToIndexTable
    RotateIndexTable2BPBPBPB
    BringBottom3ToIndexTable
}
```

# Activity DAGs (4)

::: center
![](figures/activities/activity_Demo.svg){.zoom-image style="max-height: 30vh;"}
:::

# VxCPS

![VxCPS Unreal model](figures/vxcps.png){.zoom-image style="max-height: 20vh;"}

# Activity Execution Engine

- The Activity Execution Engine, **AEE**
- The Action Controller, **AC**

``` sh
./AC -o TTA -l cmtrace -f ./new-xcps-ac.tracex

./AEE -m models/new-xcps/xcps -l cmtrace -o ./new-xcps-aee.tracex -t 5
```

# AC Trace

- Recorded trace from the *Action Controller*

::: center
![](figures/traces/new-xcps-ac.svg){.zoom-image style="max-height: 30vh;"}
:::

# AEE Trace

- Recorded trace from the *Activity Execution Engine*

::: center
![](figures/traces/new-xcps-aee.svg){.zoom-image style="max-height: 30vh;"}
:::

# Recorded trace on OpenTelemetry

::: center
![](figures/traces/opentelemetry/ac-all-actions.png){.zoom-image style="max-height: 30vh;"}
:::

# Recorded trace on OpenTelemetry

::: center
![](figures/traces/opentelemetry/ac-one-action.png){.zoom-image style="max-height: 30vh;"}
:::

# Recorded trace on OpenTelemetry

::: center
![](figures/traces/opentelemetry/aee-all-traces.png){.zoom-image style="max-height: 30vh;"}
:::

# Recorded trace on OpenTelemetry

::: center
![](figures/traces/opentelemetry/aee-one-trace.png){.zoom-image style="max-height: 30vh;"}
:::



<!-- markdownlint-disable-file MD024 MD025 MD041 MD035 MD045 -->
