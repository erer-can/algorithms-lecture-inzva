# Segment Trees & Lazy Propagation

This repository contains the lecture material for a segment trees lecture delivered at **inzva**, a nonprofit organization focused on algorithmic thinking and computer science education.

The lecture builds up range queries from first principles: why naive approaches don't scale, how a segment tree structures a range into O(log n) query/update operations, and how lazy propagation extends the same idea to efficient *range* updates.

---

## Topics Covered

### Part 1: Segment Trees
- The range query + point update problem, and why naive solutions are too slow
- Structure of the tree and how it partitions a range
- `build` / `query` / point `update`
- Worked example and why the complexity is O(log n)
- Adapting the tree to different operations (sum / min / max / gcd)

### Part 2: Lazy Propagation
- The new challenge posed by range updates
- The lazy tag idea, and how it defers work until it's needed
- `push` / `update` / `query` with lazy tags
- Complexity and correctness

---

## Repository Structure

```
.
├── docs
│   └── segtree.pdf     # Lecture slides
└── src
    ├── segtree.cpp      # Point-update segment tree (max-range query)
    └── lazy.cpp         # Segment tree with lazy propagation for range updates
```

- `docs/` contains the lecture slides used during the inzva session.
- `src/` contains the C++ reference implementations built during the lecture.

---

## License & Notes

This repository is intended for **educational purposes**.
Feel free to use, adapt, and extend the code with proper attribution.

---

Prepared and presented as part of an inzva algorithms lecture.
