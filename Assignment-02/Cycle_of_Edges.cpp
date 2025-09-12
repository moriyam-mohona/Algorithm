#include <bits/stdc++.h>
using namespace std;

int parent[100005];
int size_[100005];

int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

bool unite(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;
    if (size_[a] < size_[b]) swap(a, b);
    parent[b] = a;
    size_[a] += size_[b];
    return true;
}

int main() {
    int n, e;
    cin >> n >> e;
    
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        size_[i] = 1;
    }
    
    int cycle_edges = 0;
    for (int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        if (!unite(a, b)) {
            cycle_edges++;
        }
    }
    
    cout << cycle_edges << endl;
    
    return 0;
}