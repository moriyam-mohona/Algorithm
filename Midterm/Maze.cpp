#include <bits/stdc++.h>
using namespace std;

int n, m;
char maze[105][105];
bool vis[105][105];
pair<int,int> parent[105][105];

int dx[4] = {0, 0, -1, 1};
int dy[4] = {1, -1, 0, 0};

bool valid(int i, int j) {
    return i >= 0 && i < n && j >= 0 && j < m && (maze[i][j] == '.' || maze[i][j] == 'D');
}

void bfs(int si, int sj) {
    queue<pair<int,int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    parent[si][sj] = {-1, -1}; 

    while(!q.empty()) {
        pair<int,int> par = q.front(); q.pop();
        int x = par.first, y = par.second;

        for(int dir = 0; dir < 4; dir++) {
            int nx = x + dx[dir];
            int ny = y + dy[dir];

            if(valid(nx, ny) && !vis[nx][ny]) {
                vis[nx][ny] = true;
                parent[nx][ny] = {x, y};
                q.push({nx, ny});
            }
        }
    }
}

int main() {
    cin >> n >> m;
    int sx, sy, dx_pos, dy_pos;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> maze[i][j];
            if(maze[i][j] == 'R') sx = i, sy = j;
            if(maze[i][j] == 'D') dx_pos = i, dy_pos = j;
        }
    }

    memset(vis, false, sizeof(vis));

    bfs(sx, sy);

    if(vis[dx_pos][dy_pos]) {
        int x = dx_pos;
        int y = dy_pos;

        while(parent[x][y].first != -1) {
            int px = parent[x][y].first;
            int py = parent[x][y].second;

            if(maze[px][py] == '.') maze[px][py] = 'X';

            x = px;
            y = py;
        }
    }


    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << maze[i][j];
        }
        cout << endl;
    }

    return 0;
}
