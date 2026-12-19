# quant-developer-prep

C++23 projects and exercises for quant developer & systems engineering prep — building core trading components like limit order books, matching engines, and low-latency fundamentals from scratch.

## Projects

| # | Project | Standard | Status | Description |
|---|---|---|---|---|
| 01 | [01-mini-order-book](./01-mini-order-book) | C++23 | Completed | CLI limit order book with `std::map` price levels and `BUY`/`SELL` matching engine |

## Build Requirements
- **Compiler:** `g++` with C++23 support (tested on GCC 16.2.1)
- **Build tool:** `make`

## Quick Start
```bash
cd 01-mini-order-book
make run
```

## Roadmap
- [x] **01 — Mini Limit Order Book:** Basic `BUY`/`SELL` matching engine and `BOOK` printer
- [ ] **02 — Order IDs & Cancellations:** FIFO `std::deque` queues per price level and `CANCEL <id>` support
- [ ] **03 — Benchmarking & Latency:** Timing 100k+ orders and profiling data structure choices
