//#include <bits/stdc++.h>
#include "can.h"
using namespace std;

#define int long long
const int N = 2e5 + 7;

int arr[N], seg_tree[4 * N];

void build(int curr_index, int curr_left, int curr_right) {
    if (curr_left == curr_right) {
        seg_tree[curr_index] = arr[curr_left];
        return;
    }
    int mid = (curr_left + curr_right) / 2;
    build(2 * curr_index, curr_left, mid);
    build(2 * curr_index + 1, mid + 1, curr_right);
    seg_tree[curr_index] = max(seg_tree[2 * curr_index], seg_tree[2 * curr_index + 1]);
}

int query(int n, int cl, int cr, int sl, int sr) {
    if (sl <= cl && sr >= cr) {
        return seg_tree[n];
    }
    if (sr < cl || cr < sl) {
        return -1e18;
    }
    int mid = (cl + cr) / 2;
    int q1 = query(2 * n, cl, mid, sl, sr);
    int q2 = query(2 * n + 1, mid + 1, cr, sl, sr);
    return max(q1, q2);
}

void update(int n, int cl, int cr, int idx, int value)
{
    if (idx == cl && idx == cr) {
        seg_tree[n] += value;
        // arr[idx] = value;
        return;
    }
    if (idx > cr || idx < cl) {
        return;
    }
    int mid = (cl + cr) / 2;
    update(2 * n, cl, mid, idx, value);
    update(2 * n + 1, mid + 1, cr, idx, value);
    seg_tree[n] = max(seg_tree[2 * n], seg_tree[2 * n + 1]);
}

void print() {
    cout << "Segment Tree: ";
    for (int i = 1; i < 4 * N; i++) {
        cout << seg_tree[i] << " ";
    }
    cout << endl;
}

void solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }
    build(1, 1, n);
    while (q--) {
        int type;
        cin >> type;
        if(type == 1){
            int i, x;
            cin >> i >> x;
            i++;
            update(1, 1, n, i, x);
        } if (type == 2) {
            int l, r;
            cin >> l >> r;
            l++;
            r++;
            cout << query(1, 1, n, l, r) << "\n";
        }
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}