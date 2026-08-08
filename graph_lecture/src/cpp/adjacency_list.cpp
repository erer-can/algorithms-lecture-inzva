//#include <bits/stdc++.h>
#include "../../problems/can.h"
using namespace std;

#define int long long

/*
    ADJACENCY LIST 
    --------------------------
    adj[u] holds the list of {neighbour, weight} pairs of u.

    Best default for most graph problems: memory is O(n + m), and
    iterating over the neighbours of a vertex is fast.

    Input format:
        first line : n m           (n = #vertices, m = #edges)
        next m lines: u v w        (edge between u and v with weight w)

    Vertices are assumed to be 1-indexed (1..n).
    Graph is treated as UNDIRECTED. For a directed graph, drop the
    second push_back.

    Example input:
        4 4
        1 2 5
        1 3 3
        2 4 2
        3 4 7
*/

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, int>>> adj(n + 1);   // adj[u] = {v, w}; index 0 unused

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});                // remove this line if directed
    }

    // print the adjacency list back to verify
    for (int u = 1; u <= n; u++) {
        cout << u << ":";
        for (auto e : adj[u]) cout << " (" << e.first << ", w=" << e.second << ")";
        cout << "\n";
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    solve();
    return 0;
}
