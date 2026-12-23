#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n*m)
// Space Complexity = O(n*m)

class Solution {
  public:
    int orangesRot(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        int m = mat[0].size();
        
        queue<pair<pair<int, int>, int>> q;
        vector<vector<int>> vis(n, vector<int>(m,0));
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(mat[i][j]==2){
                    q.push({{i,j},0});
                    vis[i][j]=2;
                }
            }
        }
        int tm = 0;
        
        int delrow[] = {-1,0,1,0};
        int delcol[] = {0,-1,0,1};
        while(!q.empty()){
            int r = q.front().first.first;
            int c = q.front().first.second;
            int t = q.front().second;
            q.pop();
            for(int i=0; i<4;i++){
                int nrow = r+ delrow[i];
                int ncol = c+ delcol[i];
                if(nrow>=0 and nrow<n and ncol>=0 and ncol<m and
                   vis[nrow][ncol]!=2 and mat[nrow][ncol]==1){
                   q.push({{nrow,ncol}, t+1});
                   vis[nrow][ncol] = 2;
                   tm = max(tm,t+1);
                }
            }
        }
        for(int i = 0; i<n ; i++){
            for(int j = 0; j<m; j++){
                if(vis[i][j]!=2 and mat[i][j]==1) return -1;
            }
        }
        return tm;
    }
};