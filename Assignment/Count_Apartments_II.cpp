#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> grid;
vector<vector<bool>> vis;
vector<pair<int,int>> dir = {{-1,0},{1,0},{0,-1},{0,1}};

int bfs(int x, int y) {
    queue<pair<int, int>> q;
    q.push({x, y});
    vis[x][y] = true;
    int cnt = 0;
    
    while (!q.empty()) {
        auto par = q.front();
        q.pop();
        cnt++;
        
        int cx = par.first;
        int cy = par.second;
        
        for (auto d : dir) {
            int nx = cx + d.first;
            int ny = cy + d.second;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && 
                !vis[nx][ny] && grid[nx][ny] == '.') {
                vis[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
    return cnt;
}

int main() {
    cin >> n >> m;
    grid.resize(n);
    vis.assign(n, vector<bool>(m, false));

    for (int i = 0; i < n; i++) {
        cin >> grid[i]; 
    }

    vector<int> apartments;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!vis[i][j] && grid[i][j] == '.') {
                int size = bfs(i, j);
                apartments.push_back(size);
            }
        }
    }

    sort(apartments.begin(), apartments.end());

    if (apartments.empty()) {
        cout << "0";
    } else {
        for (size_t i = 0; i < apartments.size(); i++) {
            if (i > 0) cout << " ";
            cout << apartments[i];
        }
    }
    cout << "\n";

    return 0;
}