# Introduction to Graphs

This repository contains the lecture material for an introductory graph theory lecture delivered at **inzva**, a nonprofit organization focused on algorithmic thinking and computer science education.

The lecture builds the vocabulary and mental models needed to work with graphs — what they are, how to represent them, and the handful of structural ideas (trees, connectivity, cuts) that later graph algorithms rely on.

---

## Topics Covered

### Part 1: Graph Basics
- What a graph is; directed vs. undirected, weighted vs. unweighted
- Degree, loops & parallel edges, simple graphs vs. multigraphs
- Walks, paths, cycles, and connectivity (components, strong/weak connectivity)
- A few named graphs worth recognizing on sight (complete, bipartite, cycle)

### Part 2: Representations
- Adjacency matrix, adjacency list, and edge list — space/time tradeoffs and how to choose
- Directed Acyclic Graphs (DAGs) and topological order

### Part 3: Trees
- What a tree is (and its equivalent characterizations)
- Rooted vs. unrooted trees
- Spanning trees

### Part 4: A Glimpse Beyond
- Connected components
- Bridges & cut vertices
- Steiner trees

---

## Repository Structure

```
.
├── docs
│   └── graph.pdf              # Lecture slides
└── src
    ├── cpp
    │   ├── adjacency_list.cpp    # Reads a graph into an adjacency list and prints it back
    │   ├── adjacency_matrix.cpp  # Reads a graph into an adjacency matrix and prints it back
    │   ├── edge_list.cpp         # Reads a graph into a flat edge list and prints it back
    │   └── input.txt              # Example input shared by all three (undirected, weighted graph, n=4, m=4)
    └── py
        ├── adjacency_list.py     # Python port of adjacency_list.cpp
        ├── adjacency_matrix.py   # Python port of adjacency_matrix.cpp
        ├── edge_list.py          # Python port of edge_list.cpp
        └── input.txt              # Same example input as src/cpp
```

- `docs/` contains the lecture slides used during the inzva session.
- `src/` contains the three representations built during the lecture, each implemented once in C++ and once in Python, so the same graph-reading logic can be compared side by side.

All three implementations read the same input format:

```
n m
u1 v1 w1
...
um vm wm
```

(`n` vertices, `m` weighted, undirected edges, 1-indexed).

---

## License & Notes

This repository is intended for **educational purposes**.
Feel free to use, adapt, and extend the code with proper attribution.

---

Prepared and presented as part of an inzva algorithms lecture.
