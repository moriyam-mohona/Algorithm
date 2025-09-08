#include <bits/stdc++.h>
using namespace std;

int n, m;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int, int>> d = {{-1,0}, {1,0},{0,-1}, {0,1}};

bool isValid(int i, int j) {
    return i >= 0 && i < n && j >= 0 && j < m && grid[i][j] == '.';
}

int dfs(int i , int j)
{
    vis[i][j] = true;
    int count = 1;
    for(int k=0; k<4; k++)
    {
        int ci = i + d[k].first;
        int cj = j + d[k].second;
        if(isValid(ci, cj) && !vis[ci][cj])
        {
            count += dfs(ci, cj);
        }
    }
    return count;
}

int main()
{
    cin >> n >> m;
    for(int i=0; i<n ; i++)
    {
        for(int j=0; j<m ; j++)
        {
            cin >> grid[i][j];
        }
    }

    memset(vis, false, sizeof(vis));

    int minArea = INT_MAX;

    for(int i=0; i<n ; i++)
    {
        for(int j=0; j<m ; j++)
        {
            if(grid[i][j] == '.' && !vis[i][j])
            {
                int area = dfs(i,j);
                minArea = min(minArea, area);
            }
        }
    }

    if (minArea == INT_MAX) {
        cout << -1 << endl; 
    } else {
        cout << minArea << endl;
    }

    return 0;
}