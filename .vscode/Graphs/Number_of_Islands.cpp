#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n*m)
// Space Complexity = O(n*m)

class Solution {
  public:
    void bfs(int row, int col, vector<vector<int>> &vis, vector<vector<char>> &grid){
        vis[row][col] = 1;
        queue<pair<int, int>>q;
        q.push({row,col});
        int n = grid.size();
        int m = grid[0].size();
        
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            
            // traverse in the neigbours and mark them
            for(int delrow = -1; delrow<=1; delrow++){
                for(int delcol = -1; delcol<=1; delcol++){
                    int nrow = row+delrow;
                    int ncol = col+delcol;
                    if(nrow>=0 and nrow<n and ncol>=0 and ncol<m and grid[nrow][ncol]=='L' and !vis[nrow][ncol]){
                        vis[nrow][ncol] = 1;
                        q.push({nrow,ncol});
                    }
                }
            }
        }
    }
    
    int countIslands(vector<vector<char>>& grid) {
        // Code here
        int rows = grid.size();
        int columns = grid[0].size();
        int cnt = 0;
        vector<vector<int>> vis(rows,vector<int>(columns, 0));
        
        for(int i = 0; i < rows; i++){
            for(int j = 0; j < columns; j++){
                if(grid[i][j]=='L' and vis[i][j]==false){
                    bfs(i,j,vis,grid);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};