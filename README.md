# Flyweight in C++

**Pattern type:** Structural (GoF).

Share glyph descriptions through a font cache and store the position separately in each placement.

## Design tradeoff

Cached map entries have stable addresses. The font must outlive placements referring to them.

## Big O complexity

With u glyphs, lookup takes O(log(u + 1)) time. Storage for n placements is O(n + u).

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
true
```
