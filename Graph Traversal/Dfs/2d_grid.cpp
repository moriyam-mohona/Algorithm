#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
bool vis[105][105];
vector<pair<int, int>> d = {{-1,0}, {1,0},{0,-1}, {0,1}};

void dfs(int si,int sj){
cout << si << " " << sj << endl;
vis[si][sj] = true;
for(int i=0;i<4;i++)
{
   int ci, cj;
   ci = si + d[i].first;
   cj = sj + d[i].second ;
   cout << ci << " " << cj << endl;
}
}


int main(){
    int n, m;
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

    dfs(si, sj);
    return 0;
}



// 7 7
// 0 2
// 2 4
// 0 1
// 1 5 
// 1 3
// 0 3 
// 3 6


// 0 1 3 4 2 5 6 