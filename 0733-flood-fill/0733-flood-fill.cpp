class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        queue<pair<int,int>> q;
        int rang = image[sr][sc];
        for(int i=0; i<image.size(); i++){
            for(int j=0; j<image[i].size(); j++){
                if(i==sr && j==sc && image[i][j]!=color){
                    image[i][j] = color;
                    q.push({i, j});
                }
            }
        }
        while(!q.empty()){
            pair<int,int> p = q.front();
            q.pop();
            if(p.first+1<image.size() && image[p.first+1][p.second]==rang){
                image[p.first+1][p.second] = color;
                q.push({p.first+1, p.second});
            }
            if(p.second+1<image[0].size() && image[p.first][p.second+1]==rang){
                image[p.first][p.second+1] = color;
                q.push({p.first, p.second+1});
            }
            if(p.first-1>=0 && image[p.first-1][p.second]==rang){
                image[p.first-1][p.second] = color;
                q.push({p.first-1, p.second});
            }
            if(p.second-1>=0 && image[p.first][p.second-1]==rang){
                image[p.first][p.second-1] = color;
                q.push({p.first, p.second-1});
            }
        }
        return image;
    }
};