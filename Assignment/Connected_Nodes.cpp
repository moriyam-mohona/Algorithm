#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, e;
    cin >> n >> e;

    vector<int> adj_list[n];

    for (int i = 0; i < e; i++) {
        int A, B;
        cin >> A >> B;
        adj_list[A].push_back(B);
        adj_list[B].push_back(A);
    }

    int q;
    cin >> q;

    while (q--) {
        int u;
        cin >> u;

        if (adj_list[u].empty()) {
            cout << -1 << "\n";
        } else {
            sort(adj_list[u].begin(), adj_list[u].end(), greater<int>());
            for (int x : adj_list[u]) cout << x << " ";
            cout << "\n";
        }
    }

    return 0;
}
