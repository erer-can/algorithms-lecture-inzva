//#include <bits/stdc++.h>
#include "../../problems/can.h"
using namespace std;

#define int long long

/*
    EDGE LIST 
    ---------------------
    Store every edge as a triple {weight, u, v}. The simplest
    representation: a flat list of the m edges.

    Putting the weight first is handy for Kruskal's MST: you can sort the
    vector directly and it orders by weight. Memory is O(m).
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
*/

void solve() {
    int n, m;
    cin >> n >> m;

    vector<array<int, 3>> edges(m);   // {w, u, v}

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges[i] = {w, u, v};
    }

    // print the edges back to verify
    cout << "n = " << n << ", m = " << m << "\n";
    for (auto e : edges) {
        cout << e[1] << " - " << e[2] << " (w=" << e[0] << ")\n";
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
