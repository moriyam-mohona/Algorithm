#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, e; 
    cin >> n >> e;

    int adj_mat[n][n];
    memset(adj_mat , 0, sizeof(adj_mat));
    
    while(e--){
        int A,B;
        cin >> A >> B;
        adj_mat[A][B] = 1;  
    }
    int q;
    cin >> q;


    while(q--){
        int u,v;
        cin >> u >> v;
        if(u==v){
            cout << "YES" << endl;
        }
        else if(adj_mat[u][v] == 1){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        } 
    }
    return 0;
}