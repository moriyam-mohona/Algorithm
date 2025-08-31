// 1971. Find if Path Exists in Graph

// There is a bi-directional graph with n vertices, where each vertex is labeled from 0 to n - 1 (inclusive). The edges in the graph are represented as a 2D integer array edges, where each edges[i] = [ui, vi] denotes a bi-directional edge between vertex ui and vertex vi. Every vertex pair is connected by at most one edge, and no vertex has an edge to itself.

// You want to determine if there is a valid path that exists from vertex source to vertex destination.

// Given edges and the integers n, source, and destination, return true if there is a valid path from source to destination, or false otherwise.



class Solution {
public:
vector<int>adj_list[2000005];
bool vis[2000005];

void dfs(int src)
{
    vis[src] = true;
    for(int child : adj_list[src])
    {
        if(!vis[child])
        dfs(child);

    }
}

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        for(int i=0; i<edges.size(); i++){
            int a = edges[i][0];
            int b = edges[i][1];
            adj_list[a].push_back(b);
            adj_list[b].push_back(a);
        }
    memset(vis, false, sizeof(vis));
    dfs(source);   
    if(vis[destination]==true){
        return true;
    } 
    return false;
    }
};