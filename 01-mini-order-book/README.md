# 01 — Mini Limit Order Book (C++17)

A zero-jargon starter project for learning how a matching engine works using only C++ STL (`std::map`, `std::vector`).

## What Is an Order Book? (In 3 Lines)
- **Bids (Buyers):** Sorted **highest price first** — the buyer willing to pay the most is at the front.
- **Asks (Sellers):** Sorted **lowest price first** — the seller offering the cheapest price is at the front.
- **Trade (Match):** Whenever `highest bid price >= lowest ask price`, they trade at the resting order's price and both quantities decrease.

## Today's Milestones (Dec 20, 2:15 AM – 4:15 AM)
- [x] **Milestone 1 (15 min):** Compile and run the starter skeleton (`make run`).
- [x] **Milestone 2 (30 min):** Store resting `BUY` orders in `bids` and `SELL` orders in `asks` (no matching yet). Implement `BOOK` to print both sides.
- [x] **Milestone 3 (45 min):** Add matching logic — when a new `BUY` comes in with `price >= best ask`, execute trades until filled or no match remains (and mirror for `SELL`).
- [x] **Milestone 4 (20 min):** Print each trade as `TRADE price=<p> qty=<q>` and remove empty price levels.
- [x] **Milestone 5 (10 min):** Test with the example below and commit to Git!

## Quick Start
```bash
make run
```

## Example Session
```text
SELL 105 10
SELL 100 5
BUY 102 8
-> TRADE price=100 qty=5
-> (remaining BUY 102 qty=3 rests in bids)
BOOK
QUIT
```

## Bonus Stretch Ideas (Next Days)
- Track individual order IDs (`CANCEL <id>`)
- Switch each price level from an aggregate `qty` to a FIFO queue (`std::deque<Order>`)
- Add unit tests and a simple benchmark timing 100,000 orders
