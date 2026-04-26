//Implementation of a Segment Tree in C++
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class SegmentTree {
private:
    vector<int> tree;
    int n;

    void build(const vector<int>& arr, int node, int start, int end) {
        if (start == end) {
            tree[node] = arr[start];
        } else {
            int mid = (start + end) / 2;
            build(arr, 2 * node + 1, start, mid);
            build(arr, 2 * node + 2, mid + 1, end);
            tree[node] = min(tree[2 * node + 1], tree[2 * node + 2]);
        }
    }
    int query(int node, int start, int end, int l, int r) {
        if (r < start || end < l) {
            return INT_MAX; // Return a large value for non-overlapping segments
        }
        if (l <= start && end <= r) {
            return tree[node]; // Current segment is completely within the range
        }
        int mid = (start + end) / 2;
        int left_query = query(2 * node + 1, start, mid, l, r);
        int right_query = query(2 * node + 2, mid + 1, end, l, r);
        return min(left_query, right_query);
    }
    void update(int node, int start, int end, int idx, int value) {
        if (start == end) {
            tree[node] = value; // Update the leaf node
        } else {
            int mid = (start + end) / 2;
            if (start <= idx && idx <= mid) {
                update(2 * node + 1, start, mid, idx, value);
            } else {
                update(2 * node + 2, mid + 1, end, idx, value);
            }
            tree[node] = min(tree[2 * node + 1], tree[2 * node + 2]);
        }
    }
public:
    SegmentTree(const vector<int>& arr) {
        n = arr.size();
        tree.resize(4 * n); // Allocate enough space for the segment tree
        build(arr, 0, 0, n - 1);
    }

    int query(int l, int r) {
        return query(0, 0, n - 1, l, r);
    }

    void update(int idx, int value) {
        update(0, 0, n - 1, idx, value);
    }
};

int main() {
    vector<int> arr = {1, 3, 5, 7, 9, 11};
    SegmentTree segTree(arr);

    cout << "Minimum in range [1, 4]: " << segTree.query(1, 4) << endl; // Output: 3
    cout << "Minimum in range [0, 5]: " << segTree.query(0, 5) << endl; // Output: 1

    segTree.update(2, 0); // Update index 2 to value 0
    cout << "After updating index 2 to 0:" << endl;
    cout << "Minimum in range [1, 4]: " << segTree.query(1, 4) << endl; // Output: 0
    cout << "Minimum in range [0, 5]: " << segTree.query(0, 5) << endl; // Output: 0

    return 0;
}

