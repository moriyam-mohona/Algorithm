#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[105];
bool vis[105], pathvis[105];

bool cycle;

void dfs(int src)
{
    vis[src] = true;
    pathvis[src] = true;

    for(int child : adj_list[src])
    {
        if(vis[child] && pathvis[child]==true)
                cycle = true;
        if(!vis[child])
        {
            dfs(child);
        }
    } 
    pathvis[src] = false;
}

int main()
{
    int n, e; 
    cin >> n >> e;
    while(e--)
    {   
        int a,b;
        cin >> a >> b; 
        adj_list[a].push_back(b);
    }
    memset(vis, false, sizeof(vis));
    memset(pathvis, false, sizeof(pathvis));
    cycle = false;
    for(int i = 0; i<n ; i++)
    {
        if(!vis[i])
            dfs(i);
    }
    if(cycle)
     {
           cout << "Cycle Detected\n";
     }
    else 
       { 
        cout << "No Cycle\n";
    }
    
    return 0;
}

// 4 4 
// 0 1
// 1 2
// 2 3
// 3 0 


// Cycle Detected

// 4 4 
// 0 1
// 1 2
// 2 3
// 0 3 