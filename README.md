# cpp98-number-digit-proxy

A C++98 project implementing a `Number` type with **digit-proxy indexing** to support expressions like `a[n][b]`.
The goal is to demonstrate clean operator overloading, safe access patterns, and readable OOP structure under C++98 constraints.

---

## What This Shows

- C++98-compatible class design
- Operator overloading with a proxy object (`operator[]` returning a helper)
- Safe out-of-bounds handling (proxy can represent invalid access cleanly)
- String/integer initialization patterns

---

## Core Idea (Digit Proxy)

The `Number` class returns a proxy from the first `[]`, enabling a second `[]` call:

- `a[n]` returns a proxy representing the *n-th digit*
- `a[n][b]` can be used to query/manipulate additional behavior (depending on your implementation)

This is a classic technique for advanced indexing and controlled access.

---

## Suggested Usage

```cpp
Number a("123456");
auto d = a[0];      // proxy for the last digit
auto x = a[2][1];   // example of chained indexing (depends on proxy rules)
```