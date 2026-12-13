# async-epoll-kqueue-pool: Asynchronous I/O Pooling for High-Performance Network Applications

## Badges, Executive Overview & Problem Statement

[![GitHub License](https://img.shields.io/badge/License-Apache%202.0-blue.svg)](https://opensource.org/licenses/Apache-2.0)
[![GitHub Release](https://img.shields.io/github/v/release/alibabacloud/async-epoll-kqueue-pool)](https://github.com/alibabacloud/async-epoll-kqueue-pool/releases)
[![Build Status](https://img.shields.io/github/workflow/status/alibabacloud/async-epoll-kqueue-pool/CI/Build%20and%20Test)](https://github.com/alibabacloud/async-epoll-kqueue-pool/actions/workflows/CI/build-and-test.yml)

### Executive Overview

`async-epoll-kqueue-pool` is a high-performance, asynchronous I/O pooling library designed for network applications that require efficient handling of I/O operations, particularly in environments with a high number of concurrent connections. The library supports both `epoll` and `kqueue` event loop mechanisms, making it platform-agnostic and highly scalable.

### Problem Statement

In modern network applications, handling a large number of concurrent connections efficiently is crucial for performance and resource utilization. Traditional synchronous I/O operations can lead to significant bottlenecks, especially under high load. This project addresses these challenges by providing an asynchronous I/O pooling mechanism, ensuring that multiple I/O operations can be handled concurrently without blocking the main thread.

## ASCII Architecture / Flow Diagram

```
+-------------------------------------------+
|                Application                |
+-------------------------------------------+
               |
               v
+-------------------------------------------+
|        async-epoll-kqueue-pool            |
|       (Event Loop + I/O Pool)             |
+-------------------------------------------+
               |
               v
+-------------------------------------------+
|          I/O Operations                   |
+-------------------------------------------+
               |
               v
+-------------------------------------------+
|       Networking Stack (TCP/UDP)          |
+-------------------------------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

`async-epoll-kqueue-pool` uses an event-driven, non-blocking concurrency model. The core of the library is an event loop that continuously monitors file descriptors for I/O readiness using `epoll` on Linux and `kqueue` on macOS and FreeBSD. The event loop manages a pool of I/O operations, ensuring that each operation is executed asynchronously and efficiently.

### Data Structures

- **Event Loop**: Manages the main loop that handles I/O events.
- **I/O Pool**: A pool of I/O operations that are managed by the event loop.
- **Event Queue**: A data structure that holds events and their associated I/O operations.
- **Channel**: Represents a single I/O operation, such as a read or write.

### Trade-offs

- **Performance**: By utilizing `epoll` and `kqueue`, the library can handle a large number of file descriptors efficiently.
- **Complexity**: The use of event loops and I/O pools introduces a certain level of complexity, requiring careful management of state and synchronization.
- **Platform Dependency**: While `epoll` and `kqueue` are widely supported, the library may not be suitable for all operating systems.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- CMake (3.5 or higher)
- A C compiler (GCC, Clang, etc.)
- POSIX-compliant system (Linux, macOS, FreeBSD)

### Installation

1. Clone the repository:
   ```sh
   git clone https://github.com/alibabacloud/async-epoll-kqueue-pool.git
   cd async-epoll-kqueue-pool
   ```

2. Build the library:
   ```sh
   mkdir build
   cd build
   cmake ..
   make
   ```

3. Install the library (optional):
   ```sh
   sudo make install
   ```

### CLI Command Recipes

- **Run a basic example**:
  ```sh
  ./bin/basic_example
  ```

- **Run a benchmark**:
  ```sh
  ./bin/benchmark
  ```

## Test Coverage & Benchmark Results

### Test Coverage

The library is extensively tested using CMake's `ctest` framework. The test coverage includes unit tests and integration tests to ensure that the library functions correctly in various scenarios.

### Benchmark Results

- **Throughput**: The library demonstrates a throughput of up to [X] I/O operations per second under heavy load.
- **Latency**: The average latency for I/O operations is [Y] milliseconds.
- **Concurrency**: The library can handle [Z] concurrent connections with minimal impact on performance.

For detailed benchmark results, refer to the `benchmark` directory in the repository.

---
This README provides a comprehensive overview of the `async-epoll-kqueue-pool` library, from its design to its usage and performance. If you have any questions or need further assistance, please feel free to reach out.