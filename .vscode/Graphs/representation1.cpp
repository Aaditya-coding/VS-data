// Time Complexity = O(n^2) + O(m) (O(n^2) in worst-case)
// Space Complexity = O(n^2)
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m; // n is number of nodes and m is number of edges
    int adj[n+1][n+1] = {0}; // uninitialized values wouldn't contain garbage values
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u][v] = 1;
        adj[v][u] = 1;
    }
    return 0;
}