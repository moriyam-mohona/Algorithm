#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool vis[1005];
int level[1005];
int parent[1005];
  

void bfs(int src){
    queue<int> q;
    q.push(src);
    vis[src] = true;
    level[0];

    while(!q.empty())
    {
        int par = q.front();
        q.pop();

        cout << par << " ";

        for(int child: adj_list[par]){

            if(vis[child] == false){
                q.push(child); 
                vis[child] = true;
                level[child] = level[par]+1;
                parent[child] = par;
            }
        }
    }
}

int main(){
    int n, e;
    cin >> n >>  e;

    while(e--){
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);

    }
    memset(vis, false, sizeof(vis));
    memset(level, -1, sizeof(level));
    memset(parent, -1, sizeof(parent));
    int src, dst;
    cin >> src >> dst;
    bfs(src);

    // prining the level of each node with their value and level 
    // for(int i = 0; i<n ;i ++){
    //     cout << i << '->' << level[i] << endl;
    // }


    // ----------------
    // printing the parent of each node 
    // for(int i = 0; i<n ;i ++){
    //     cout << i << 'Parent ->' << parent[i] << endl;
    // }

    vector<int> path;
    int node = dst;
    while(node != -1)
    {
        path.push_back(node);
        node = parent[node];
    }
    reverse(path.begin(), path.end());
    for(int x : path)
    {
        cout << x << " ";
    }

  
    return 0;
}



// 7 7
// 0 1
// 1 3
// 1 4
// 3 2 
// 4 6
// 3 5 
// 4 5


// 0 1 3 4 2 5 6 