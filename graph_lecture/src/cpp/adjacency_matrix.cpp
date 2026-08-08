//#include <bits/stdc++.h>
#include "../../problems/can.h"
using namespace std;

#define int long long

/*
    ADJACENCY MATRIX
    ----------------------------
    adj[u][v] = w  means there is an edge u-v with weight w.
    A sentinel value (here 0) marks "no edge". If your weights can be 0,
    use a different sentinel such as -1 or LLONG_MAX.

    Pros : checking the weight of edge u-v is O(1).
    Cons : always uses O(n^2) memory, so only practical for small n
           (roughly n <= 2000-5000).

    Input format:
        first line : n m           (n = #vertices, m = #edges)
        next m lines: u v w        (edge between u and v with weight w)

    Vertices are assumed to be 1-indexed (1..n).
    Graph is treated as UNDIRECTED. For a directed graph, set only
    adj[u][v].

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

    vector<vector<int>> adj(n + 1, vector<int>(n + 1, 0));   // 0 = no edge

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u][v] = w;
        adj[v][u] = w;             // remove this line if directed
    }

    // print the matrix back to verify
    for (int u = 1; u <= n; u++) {
        for (int v = 1; v <= n; v++) {
            cout << adj[u][v] << " \n"[v == n];
        }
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
