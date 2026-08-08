import sys

sys.stdin = open("input.txt", "r")
sys.stdout = open("output.txt", "w")

input = sys.stdin.readline

"""
ADJACENCY MATRIX
----------------------------
adj[u][v] = w means there is an edge u-v with weight w.
A sentinel value (here 0) marks "no edge". If your weights can be 0, use
a different sentinel such as -1 or float("inf").

Pros : checking the weight of edge u-v is O(1).
Cons : always uses O(n^2) memory, so only practical for small n.

Input format:
    first line : n m           (n = #vertices, m = #edges)
    next m lines: u v w        (edge between u and v with weight w)

Vertices are assumed to be 1-indexed (1..n).
Graph is treated as UNDIRECTED. For a directed graph, set only adj[u][v].

Example input:
    4 4
    1 2 5
    1 3 3
    2 4 2
    3 4 7
"""


def solve():
    n, m = map(int, input().split())

    adj = [[0] * (n + 1) for _ in range(n + 1)]   # 0 = no edge

    for _ in range(m):
        u, v, w = map(int, input().split())
        adj[u][v] = w
        adj[v][u] = w                             # remove this line if directed

    # print the matrix back to verify
    out = []
    for u in range(1, n + 1):
        out.append(" ".join(str(adj[u][v]) for v in range(1, n + 1)))
    print("\n".join(out))


if __name__ == "__main__":
    solve()
