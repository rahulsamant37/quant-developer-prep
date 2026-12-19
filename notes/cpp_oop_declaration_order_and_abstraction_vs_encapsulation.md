# C++ OOP: Declaration Order & Abstraction vs Encapsulation

> [!NOTE]
> **Quick Summary**
> - **`public → protected → private`**: Reader-first class layout (interface before internals) with zero runtime overhead.
> - **Abstraction**: Focuses on *what* an object does (e.g., ATM withdraw button — hides complexity).
> - **Encapsulation**: Focuses on *how* internal state is protected (e.g., private balance + validated `deposit()`).

## Recommended Order of Declaration

Place class members in **`public → protected → private`** order so anyone reading your class immediately sees what operations are available before worrying about internal implementation details.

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

- **Runtime cost:** Zero — access specifiers are enforced strictly at compile time.
- **When to use:** Every production C++ class, library API, and LLD interview round.

## Abstraction vs Encapsulation

| Feature | Abstraction | Encapsulation |
| :--- | :--- | :--- |
| **Core Purpose** | Hides unnecessary complexity | Bundles data and operations while controlling access |
| **Focus** | **What** an object does | **How** internal state is managed |
| **C++ Example** | `deposit()` / `addBuy()` | `private` balance (or `m_bids`/`m_asks`) + validated logic |
| **ATM Analogy** | You withdraw money without knowing the banking network | You cannot directly edit your balance; you must use an authorized operation |

> [!TIP]
> **Applying This to `OrderBook`**
> - **Abstraction:** Callers invoke `book.addBuy(102, 8)` without caring whether prices are stored in `std::map`, `std::vector`, or a flat array.
> - **Encapsulation:** Keeping `m_bids` and `m_asks` `private` prevents external code from inserting invalid states (like `qty <= 0` or negative prices).
>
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

## Under the Hood: Compile-Time Access Control

- `public`, `protected`, and `private` are checked solely by the compiler during name lookup and access checking — they add **zero memory or CPU cost** to the compiled binary.
- `struct` defaults to `public` access; `class` defaults to `private` access.
- Hiding internals lets you swap underlying data structures (e.g., replacing `std::map` later) without breaking any code that depends only on your `public` interface.
