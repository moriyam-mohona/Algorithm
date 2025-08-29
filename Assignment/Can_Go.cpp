#include<bits/stdc++.h>
using namespace std;
int n,m ;
vector<string> grid(n);
vector<vector<bool>> vis(n, vector<bool>(m,false));
vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};


bool valid(int i , int j){
return i>=0 && i<n && j>=0 && j<m;
}

void bfs( int si, int sj){
    queue<pair<int, int>> q;
    q.push({si, sj});
    vis[si][sj] = true;

    while(!q.empty()){
        pair<int , int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;

        for(int i =0; i<4 ; i++){
            int ci = par_i + d[i].first;
            int cj = par_j + d[i].second;
          if(valid(ci, cj) && !vis[ci][cj] && (grid[ci][cj] == '.' || grid[ci][cj] == 'B')){
            q.push({ci, cj});
            vis[ci][cj] = true;
        }
    }
}
}

int main()
{
    pair<int,int> start = {-1,-1}, target = {-1,-1};
    cin >> n >> m;

    grid.resize(n);
    vis.assign(n, vector<bool>(m,false));

    for(int i=0;i<n;i++){
        string row;
        cin >> row;
        grid[i] = row;
        for(int j=0;j<m;j++){
            if(grid[i][j]=='A') start = {i,j};
            if(grid[i][j]=='B') target = {i,j};
        }
    }

    if(start.first==-1 || target.first==-1){
        cout << "NO\n";
        return 0;
    }

    bfs(start.first, start.second);

    if(vis[target.first][target.second]){
        cout << "YES" << endl;
    }
    else cout << "NO" << endl;
    return 0;
}
