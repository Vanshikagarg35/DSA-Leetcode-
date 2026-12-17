class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        queue<pair<int,int>> q;
        int count = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]=='1' && !visited[i][j]){
                    q.push({i, j});
                    visited[i][j] = 1;
                    count++;
                    while(!q.empty()){
                        pair<int,int> p = q.front();
                        q.pop();
                        if(p.first+1<n && grid[p.first+1][p.second]=='1' && !visited[p.first+1][p.second]){
                            q.push({p.first+1, p.second});
                            visited[p.first+1][p.second] = 1;
                        }
                        if(p.second+1<m && grid[p.first][p.second+1]=='1' && !visited[p.first][p.second+1]){
                            q.push({p.first, p.second+1});
                            visited[p.first][p.second+1] = 1;
                        }
                        if(p.first-1>=0 && grid[p.first-1][p.second]=='1' && !visited[p.first-1][p.second]){
                            q.push({p.first-1, p.second});
                            visited[p.first-1][p.second] = 1;
                        }
                        if(p.second-1>=0 && grid[p.first][p.second-1]=='1' && !visited[p.first][p.second-1]){
                            q.push({p.first, p.second-1});
                            visited[p.first][p.second-1] = 1;
                        }
                    }
                }
            }
        }
        return count;
    }
};