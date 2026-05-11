# C++ P2300 Executor Demo

This project demonstrates the implementation of C++23 P2300 - "Execution" proposal for the C++ Standard Library.

## Overview

P2300 introduces a unified execution abstraction layer that provides:
- Schedulers for controlling task scheduling
- Senders for representing asynchronous work
- Receivers for handling completion and errors
- Executors for running work on different execution contexts

## Project Structure

```
cpp-executor-demo/
├── include/
│   ├── executor/
│   │   ├── executor.hpp
│   │   ├── sender.hpp
│   │   ├── receiver.hpp
│   │   ├── scheduler.hpp
│   │   └── execution_context.hpp
│   └── p2300/
│       └── p2300.hpp
├── src/
│   └── examples/
│       ├── basic_executor.cpp
│       ├── custom_scheduler.cpp
│       └── async_work.cpp
├── tests/
│   └── executor_tests.cpp
├── CMakeLists.txt
└── README.md
```

## Building

```bash
mkdir build
cd build
cmake ..
make
```

## Key Concepts

### Executor
An executor defines **where** and **how** work gets executed.

### Scheduler
A scheduler is the primary interface for creating senders.

### Sender
A sender represents a deferred computation that can be connected to a receiver.

### Receiver
A receiver is a set of operations that define how to handle the results of a sender.

## References

- [P2300 - Execution](https://www.open-std.org/jtc1/sc22/wg21/docs/papers/2023/p2300r10.html)
- [cppcoro by Lewis Baker](https://github.com/lewissbaker/cppcoro)

## Status

🚧 Work in Progress - Implementing core executor concepts
