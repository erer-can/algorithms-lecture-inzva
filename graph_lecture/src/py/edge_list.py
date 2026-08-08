import sys

sys.stdin = open("input.txt", "r")
sys.stdout = open("output.txt", "w")

input = sys.stdin.readline

"""
EDGE LIST
---------------------
Store every edge as a tuple (w, u, v). The simplest representation:
a flat list of the m edges.

Putting the weight first is handy for Kruskal's MST: you can sort the
list directly and it orders by weight. Memory is O(m).
Checking "is u connected to v?" is slow (O(m)), so convert to an
adjacency list when you need neighbour lookups.

Input format:
    first line : n m           (n = #vertices, m = #edges)
    next m lines: u v w        (edge between u and v with weight w)

Example input:
    4 4
    1 2 5
    1 3 3
    2 4 2
    3 4 7
"""


def solve():
    n, m = map(int, input().split())

    edges = []
    for _ in range(m):
        u, v, w = map(int, input().split())
        edges.append((w, u, v))

    # print the edges back to verify
    print(f"n = {n}, m = {m}")
    for w, u, v in edges:
        print(f"{u} - {v} (w={w})")


if __name__ == "__main__":
    solve()
