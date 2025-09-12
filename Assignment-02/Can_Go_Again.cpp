#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

class Edge {
public:
    int a, b;
    long long c;
    Edge(int a, int b, long long c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

long long dis[1005];
vector<Edge> edge_list;

bool bellman_ford(int n, int src) {
    for (int i = 1; i <= n; i++) dis[i] = INF;
    dis[src] = 0;

    for (int i = 1; i <= n - 1; i++) {
        bool changed = false;
        for (auto ed : edge_list) {
            int a = ed.a;
            int b = ed.b;
            long long c = ed.c;
            if (dis[a] != INF && dis[a] + c < dis[b]) {
                dis[b] = dis[a] + c;
                changed = true;
            }
        }
        if (!changed) break;
    }

    for (auto ed : edge_list) {
        int a = ed.a;
        int b = ed.b;
        long long c = ed.c;
        if (dis[a] != INF && dis[a] + c < dis[b]) {
            return false;
        }
    }
    return true;
}

int main() {
    int n, e;
    cin >> n >> e;
    while (e--) {
        int a, b;
        long long c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }

    int S;
    cin >> S;

    int T;
    cin >> T;
    vector<int> queries(T);
    for (int i = 0; i < T; i++) {
        cin >> queries[i];
    }

    if (!bellman_ford(n, S)) {
        cout << "Negative Cycle Detected\n";
        return 0;
    }

    for (int d : queries) {
        if (dis[d] == INF) cout << "Not Possible\n";
        else cout << dis[d] << "\n";
    }

    return 0;
}