//#include <bits/stdc++.h>
#include "can.h"
using namespace std;

#define int long long

const int N = 2e5 + 5;
int arr[N], segment_tree[4 * N], lazy[4 * N];

void build(int current_index, int left, int right) {
    if (left == right) {
        segment_tree[current_index] = arr[left];
        return;
    }
    int mid = (left + right) / 2;
    build(2 * current_index, left, mid);
    build(2 * current_index + 1, mid + 1, right);
    // segment_tree[current_index] = segment_tree[2 * current_index] + segment_tree[2 * current_index + 1];
    // segment_tree[current_index] = min(segment_tree[2 * current_index], segment_tree[2 * current_index + 1]);
    segment_tree[current_index] = max(segment_tree[2 * current_index], segment_tree[2 * current_index + 1]);
}

void push(int current_index, int left, int right)
{
    segment_tree[current_index] += lazy[current_index]; //if sum multiply by range
    if (left != right) {
        lazy[2 * current_index] += lazy[current_index];
        lazy[2 * current_index + 1] += lazy[current_index];
    }
    lazy[current_index] = 0;
}

int query(int current_index, int current_left, int current_right, int searched_left, int searched_right) {
    push(current_index, current_left, current_right);
    if (current_left > searched_right || current_right < searched_left) {
        // return 0;
        // return INT_MAX; // for min
        return INT_MIN; // for max
    }
    if (current_left >= searched_left && current_right <= searched_right) {
        return segment_tree[current_index];
    }
    int mid = (current_left + current_right) / 2;
    int left = query(2 * current_index, current_left, mid, searched_left, searched_right);
    int right = query(2 * current_index + 1, mid + 1, current_right, searched_left, searched_right);
    // return left + right;
    // return min(left, right);
    return max(left, right);
}

void update(int current_index, int current_left, int current_right, int updated_left, int updated_right, int value)
{
    push(current_index, current_left, current_right);
    if (current_left > updated_right || current_right < updated_left) {
        return;
    }
    if (current_left >= updated_left && current_right <= updated_right) {
        lazy[current_index] += value;
        push(current_index, current_left, current_right);
        return;
    }
    int mid = (current_left + current_right) / 2;
    update(2 * current_index, current_left, mid, updated_left, updated_right, value);
    update(2 * current_index + 1, mid + 1, current_right, updated_left, updated_right, value);
    // segment_tree[current_index] = segment_tree[2 * current_index] + segment_tree[2 * current_index + 1];
    // segment_tree[current_index] = min(segment_tree[2 * current_index], segment_tree[2 * current_index + 1]);
    segment_tree[current_index] = max(segment_tree[2 * current_index], segment_tree[2 * current_index + 1]);
}

void solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        arr[i] = 0;
    }
    build(1, 1, n);

    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int l, r, v;
            cin >> l >> r;
            l++;
            r++;
            update(1, 1, n, l, r, v);
        } else {
            int l, r;
            cin >> l >> r;
            l++;
            r++;
            cout << query(1, 1, n, l, r) << endl;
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