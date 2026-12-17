class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        queue<pair<int,int>> q;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(i==0 || j==0 || i==n-1 || j==m-1){
                    if(grid[i][j]==1){
                        grid[i][j] = 0;
                        q.push({i, j});
                    }
                }
            }
        }
        while(!q.empty()){
            pair<int,int> p = q.front();
            q.pop();
            if(p.first+1<n && grid[p.first+1][p.second]==1){
                grid[p.first+1][p.second] = 0;
                q.push({p.first+1, p.second});
            }
            if(p.second+1<m && grid[p.first][p.second+1]==1){
                grid[p.first][p.second+1] = 0;
                q.push({p.first, p.second+1});
            }
            if(p.first-1>=0 && grid[p.first-1][p.second]==1){
                grid[p.first-1][p.second] = 0;
                q.push({p.first-1, p.second});
            }
            if(p.second-1>=0 && grid[p.first][p.second-1]==1){
                grid[p.first][p.second-1] = 0;
                q.push({p.first, p.second-1});
            }
        }
        int count = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==1) count++;
            }
        }
        return count;
    }
};