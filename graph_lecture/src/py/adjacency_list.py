import sys

sys.stdin = open("input.txt", "r")
sys.stdout = open("output.txt", "w")

input = sys.stdin.readline

"""
ADJACENCY LIST
--------------------------
adj[u] holds the list of (neighbour, weight) tuples of u.

Best default for most graph problems: memory is O(n + m) and iterating
over the neighbours of a vertex is fast.

Input format:
    first line : n m           (n = #vertices, m = #edges)
    next m lines: u v w        (edge between u and v with weight w)

Vertices are assumed to be 1-indexed (1..n).
Graph is treated as UNDIRECTED. For a directed graph, drop the second
append.

Example input:
    4 4
    1 2 5
    1 3 3
    2 4 2
    3 4 7
"""


def solve():
    n, m = map(int, input().split())

    adj = [[] for _ in range(n + 1)]      # adj[u] = [(v, w), ...]; index 0 unused

    for _ in range(m):
        u, v, w = map(int, input().split())
        adj[u].append((v, w))
        adj[v].append((u, w))             # remove this line if directed

    # print the adjacency list back to verify
    out = []
    for u in range(1, n + 1):
        nbrs = " ".join(f"({v}, w={w})" for v, w in adj[u])
        out.append(f"{u}: {nbrs}")
    print("\n".join(out))


if __name__ == "__main__":
    solve()
