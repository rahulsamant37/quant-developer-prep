# quant-developer-prep

A personal workspace documenting my journey into **quant development and low-latency systems engineering** using modern **C++23** — starting from the basics and progressively building real trading-system components from scratch.

## What This Repo Is About
This repository is where I turn theory into working code. Instead of just reading about markets or systems, every folder is a small, focused project or exercise that teaches one core concept cleanly.

## What's Going On Right Now
- Building foundational **C++23** and systems programming fluency alongside daily competitive programming (Codeforces, AtCoder, CSES).
- Learning market microstructure terminology step by step — starting with how orders, bids, asks, and matching engines work.

## Projects

| # | Project | Standard | Status | Description |
|---|---|---|---|---|
| 01 | [01-mini-order-book](./01-mini-order-book) | C++23 | Completed | CLI limit order book with `std::map` price levels and `BUY`/`SELL` matching engine |

## Roadmap (What I'm Planning to Build)
- [x] **01 — Mini Limit Order Book:** Basic `BUY`/`SELL` matching engine, trade execution logs, and `BOOK` printer
- [ ] **02 — Order IDs & Cancellations:** FIFO `std::deque` queues per price level and `CANCEL <id>` support
- [ ] **03 — Market Data & Replay:** Reading simulated order feeds and replaying events
- [ ] **04 — Benchmarking & Latency:** Timing 100k+ orders and profiling data structure choices

## Future Ideas (What I Might Explore)
- Lock-free queues / SPSC ring buffers
- Memory pools & custom allocators to avoid hot-path allocations
- Multithreaded TCP/UDP market data feeds
- Simple backtesting engine & probability/math simulations in C++

## Build Requirements & Quick Start
- **Compiler:** `g++` with C++23 support (tested on GCC 16.2.1)
- **Build tool:** `make`

```bash
cd 01-mini-order-book
make run
```
