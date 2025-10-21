# EventManager.hpp — Lightweight Asynchronous Event Dispatcher for C++

**EventManager** is a single-header, header-only C++ library that implements a lightweight asynchronous publish/subscribe event system.  
It was developed for research purposes at Eindhoven University of Technology (TU/e) and is designed for modular, event-driven architectures.

## Features

- Asynchronous event dispatch via thread pool
- Custom event tagging and listener filtering via regex
- Built-in support for `log:` and `trace:` event types
- Minimalist: no dependencies beyond C++ standard and `fmt`
- Header-only design (just include and use)
- Easily extendable via inheritance

## Integration

This is a header-only module. Simply include the file in your project:

```cpp
#include "EventManager.hpp"
```

Make sure dependencies like `threadpool.hpp`, `time.hpp`, `info.hpp`, and `fmt` are available in your include path.

### Requirements

- **C++17** or newer
- **fmt** (https://github.com/fmtlib/fmt)
- POSIX or Windows threading support

## Quick Example

```cpp
#include "EventManager.hpp"
#include <memory>
#include <iostream>

class MyListener : public EM::BaseEventListener {
public:
    bool canHandle(const std::string tag) override {
        return tag == "custom:event";
    }

    void operator()(const std::string &msg) {
        std::cout << "Received: " << msg << std::endl;
    }
};

int main() {
    MyListener listener;
    EM::EventManager::addListener(&listener);

    EM::EventManager::push("custom:event", "Hello, world!");
    EM::EventManager::waitEnd();

    return 0;
}
```
### Trace Listener Example
The module can be extended to forward trace: and log: events to an OpenTelemetry backend.
```cpp
class OpenTelemetryTraceListener : public EM::BaseTraceListener {
    std::map<std::string, opentelemetry::nostd::shared_ptr<opentelemetry::trace::Span>> spans;
public:
    void operator()(const std::string &msg,
                    std::shared_ptr<void> raiser = {},
                    std::shared_ptr<void> obj = {},
                    AC::ACTimePointSystem_t t = AC::getTimePointSystem()) override {
        auto provider = opentelemetry::trace::Provider::GetTracerProvider();
        auto tracer = provider->GetTracer("ac-tracer");
        auto opt = opentelemetry::trace::StartSpanOptions();
        opt.start_system_time = opentelemetry::common::SystemTimestamp(t);

        if (isTraceStart(msg)) {
            auto span = tracer->StartSpan("start-span", opt);
            spans[msg] = span;
        } else if (isTraceEnd(msg)) {
            auto span = spans[msg];
            span->End();
            spans.erase(msg);
        }
    }
};
```


## Design Overview

- `EventManager::push(msg, ...)`: queue an asynchronous event
- `EventManager::handle(msg, ...)`: process an event immediately
- `EventManager::addListener(listener)`: register a custom listener
- `EventManager::waitEnd()`: block until all async events complete
- Derive from:
  - `BaseEventListener` for general messages
  - `BaseLogListener` to handle `log:` messages
  - `BaseTraceListener` to handle `trace:` messages with start/end detection

This allows integration with distributed tracing platforms such as Jaeger or Zipkin.

## ⚠️ Important Note

Always call `EventManager::waitEnd()` before shutdown to avoid terminating the program while worker threads are still active.

## Message Pattern Discussion

The event system relies on **message tags** (strings) to route events to listeners. These tags follow specific patterns to encode semantic meaning.

### 🔹 Trace Pattern

A trace message is structured as follows:

```
"trace:<start|end>:<name>[<parent-name>]"
```

#### Example

```cpp
EM::EventManager::push(fmt::format("trace:start:action:{}:{}[engine]", a->ID, a->desc),
                       std::shared_ptr<void>(), a, AC::getTimePointSystem());
```

- `trace:start` – Indicates the **start** of a trace span.
- `action:{ID}:{desc}` – Identifies the action being traced (custom name and ID).
- `[engine]` – Optional **parent span context**, used to attach this span as a child of another trace.

This pattern enables construction of **hierarchical** or **nested** traces by passing context with square brackets.

### 🔹 Log Pattern

A log event uses the prefix `log:` and is handled by `BaseLogListener` derivatives.

```
"log:<message>"
```

#### Example

```cpp
EM::EventManager::push("log:start:action_initialized", objPointer);
```

Custom log listeners can parse the message and extract structured data or feed it to a logging backend.

### Custom Patterns

You are encouraged to define your own naming conventions for message tags, as long as your listeners implement `canHandle()` to match them (e.g., via `std::regex`). This allows you to flexibly categorize and route events.



## Research Context

This module was developed as part of a research project in system-level event instrumentation and logging at TU/e.

If you use it in a publication, please cite:

> Saturnin Wanonkou, *Asynchronous Event-Driven Logging System*, Eindhoven University of Technology, 2025.
