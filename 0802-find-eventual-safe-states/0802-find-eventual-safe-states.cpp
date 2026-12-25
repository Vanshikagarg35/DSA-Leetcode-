class Solution {
public:
    bool detectCycle(int node, vector<vector<int>>& adj, vector<bool>& path, vector<bool>& vis){
        vis[node] = 1;
        path[node] = 1;
        for(int j=0; j<adj[node].size(); j++){
            int nb = adj[node][j];
            if(path[nb]) return 1;
            if(vis[nb]) continue;
            if(detectCycle(nb, adj, path, vis))
                return 1;
        }
        path[node] = 0;
        return 0;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<bool> path(V, 0), vis(V, 0);
        for(int i=0; i<V; i++){
            if(!vis[i]) detectCycle(i, graph, path, vis);
        }
        vector<int> ans;
        for(int i=0; i<V; i++){
            if(path[i]==0) ans.push_back(i);
        }
        return ans;
    }
};