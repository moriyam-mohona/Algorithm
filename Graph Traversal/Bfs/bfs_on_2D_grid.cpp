#include<bits/stdc++.h>
using namespace std;
int n, m;
char grid[105][105];
bool vis[105][105];
vector<pair<int, int>> d = {{-1,0}, {1,0},{0,-1}, {0,1}};

bool valid(int i, int j)
{
    if(i<0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}

//  source i & j  
void bfs(int si, int sj )
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vis[si][sj] = true;

    while(!q.empty()){
        pair<int , int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;

        cout << par_i << " " << par_j << endl;
        
        for( int i = 0 ; i<4 ; i++){
            int ci = par_i + d[i].first;
            int cj = par_j + d[i].second;

            if(!vis[ci][cj] && valid(ci, cj) )
            {
                q.push({ci,cj});
                vis[ci][cj] = true;
            }
        }
        // for(int child : adj_list[par]){
        //     if(vis[child]){
        //         q.push(child);
        //         vis[child] = true;
        //     }
        // }
    }
}


int main(){
    cin >> n >> m;
    for(int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin >> grid[i][j];
        }
    }
    // Print the matrix 
    // for(int i=0;i<n;i++){
    //     for (int j=0;j<m;j++){
    //         cout << grid[i][j];
    //     }
    //     cout << endl;
    // }

    // Taking input row and column of source node 
    int si, sj;
    cin >> si >> sj; 

    bfs(si, sj);
    return 0;
}



// 3 4
// . . . . 
// . . . . 
// . . . . 
// 1 2


// 1 2
// 1 2
// 0 2
// 2 2
// 1 1
// 1 3
// 0 1
// 0 3
// 2 1
// 2 3
// 1 0
// 0 0
// 2 0