class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> color(V, -1);
        queue<int> q;
        for(int i=0; i<V; i++){
            if(color[i] != -1) continue;
            color[i] = 0;
            q.push(i);
            while(!q.empty()){
                int node = q.front();
                q.pop();
                for(int j=0; j<graph[node].size(); j++){
                    int nb = graph[node][j];
                    if(color[nb] == -1){
                        color[nb] = (color[node] + 1) % 2;
                        q.push(nb);
                    }
                    else if(color[nb] == color[node]){
                        return false;
                    }
                }
            }
        }
        return true;
    }
};