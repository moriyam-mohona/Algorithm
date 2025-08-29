#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> grid;
vector<vector<bool>> vis;
vector<pair<int,int>> directions = {{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int x,int y){
    return x>=0 && x<n && y>=0 && y<m;
}

void bfs(int x,int y){
    queue<pair<int,int>> q;
    q.push({x,y});
    vis[x][y] = true;

    while(!q.empty()){
        auto cur = q.front(); q.pop();
        for(auto d : directions){
            int nx = cur.first + d.first;
            int ny = cur.second + d.second;
            if(valid(nx,ny) && !vis[nx][ny] && grid[nx][ny]=='.'){
                vis[nx][ny] = true;
                q.push({nx,ny});
            }
        }
    }
}

int main(){
    cin >> n >> m;
    grid.resize(n);
    vis.assign(n, vector<bool>(m,false));

    for(int i=0;i<n;i++){
        cin >> grid[i];
    }

    int apartments = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j] && grid[i][j]=='.'){
                bfs(i,j);
                apartments++;
            }
        }
    }

    cout << apartments << endl;
    return 0;
}
