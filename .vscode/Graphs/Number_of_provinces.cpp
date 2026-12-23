#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(N) + O(V + 2E)
// Space Complexity = 2 O(N)

class Solution {
  public:
    void dfs(int node, vector<vector<int>>& adjLs, vector<int>& vis) {
          vis[node] = 1;

          for(auto neighbour : adjLs[node]) {
              if(!vis[neighbour]) {
                  dfs(neighbour, adjLs, vis);
              }
          }
      }
      
    int countConnected(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> adjLs(V);
        vector<int> vis(V,0);
        int cnt = 0;
        
        for(auto edge: edges){
            int u = edge[0];
            int v = edge[1];
            
            adjLs[u].push_back(v);
            adjLs[v].push_back(u);
        }
        
        for(int i=0;i<V;i++){
            if(!vis[i]){
                cnt++;
                dfs(i, adjLs, vis);
            }
        }
        
        return cnt;
    }
};