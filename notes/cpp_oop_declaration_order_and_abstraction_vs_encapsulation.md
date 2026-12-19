---
date: 2026-12-20
tags: [cpp, oop, revision, interviews]
---

# C++ OOP — Declaration Order & Abstraction vs Encapsulation

> [!summary] Memory Trick 🧠
> 🏗️ **`public → protected → private`** = Reader-first class layout (interface before internals) = `O(0)` runtime cost (compile-time only)
> 🏧 **Abstraction** = *What* an object does (ATM withdraw button) = hides complexity
> 🔒 **Encapsulation** = *How* state is protected (private balance + validated `deposit()`) = controls access

---

## 🏗️ Recommended Order of Declaration

LearnCpp recommends placing class members in **`public → protected → private`** order so anyone reading your class immediately sees what operations are available before worrying about internal details.

- **Time Complexity:** `O(0)` runtime overhead (access specifiers are enforced purely at compile time).
- **Killer Feature / When to Use:** Every production C++ class (e.g., your `OrderBook` in `quant-developer-prep/01-mini-order-book`), library APIs, and LLD interview rounds.

```cpp
class Example {
public:
    // Public interface (what callers care about first)

protected:
    // Members available to derived classes

private:
    // Internal implementation (hidden state & helpers)
};
```

---

## 🏧 Abstraction vs Encapsulation

Closely related, **not** identical:

---

### 📊 Side-by-Side Comparison

| Feature | Abstraction | Encapsulation |
| :--- | :--- | :--- |
| **Core Purpose** | Hides unnecessary complexity | Bundles data and operations while controlling access |
| **Focus** | **What** an object does | **How** internal state is managed |
| **C++ Example** | `deposit()` / `addBuy()` | `private` balance (or `m_bids`/`m_asks`) + validated logic |
| **ATM Analogy** | You withdraw money without knowing the banking network | You cannot directly edit your balance; you must use an authorized operation |

---

> [!tip] C++ Interview & Order Book Tip ⚠️: Protecting Invariants
> Don't just memorize definitions—connect them to your own code:
> - **Abstraction:** Calling `book.addBuy(102, 8)` without caring whether it uses `std::map`, `std::vector`, or a flat array underneath.
> - **Encapsulation:** Keeping `m_bids` and `m_asks` `private` so external code can't accidentally insert a `qty <= 0` or negative price level.
> ```cpp
> class OrderBook {
> public:
>     void addBuy(int price, int qty);   // Abstraction (public interface)
>     void printBook() const;
>
> private:
>     std::map<int, int, std::greater<int>> m_bids; // Encapsulation (hidden state)
>     std::map<int, int> m_asks;
> };
> ```

---

### 📚 Concept: Compile-Time Access Control (Summary)
- **How it works:** In C++, `public`, `protected`, and `private` are checked solely by the compiler during name lookup and access checking—they add zero memory or CPU cost to the compiled binary.
- **Mechanics:**
  - `struct` defaults to `public` access; `class` defaults to `private` access.
  - Because internals stay `private`, you can swap `std::map` for another container later without breaking any caller using your `public` interface.
