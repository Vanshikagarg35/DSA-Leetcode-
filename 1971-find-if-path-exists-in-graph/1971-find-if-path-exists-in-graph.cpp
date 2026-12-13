class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        int e = edges.size();
        vector<vector<int>> adj(n);
        for (int i = 0; i < e; i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        queue<int> q;
        q.push(source);
        vector<int> visited(n, 0);
        visited[source] = 1;

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            for (int i = 0; i < adj[node].size(); i++) {
                if (!visited[adj[node][i]]) {
                    visited[adj[node][i]] = 1;
                    if (adj[node][i] == destination) return true;
                    q.push(adj[node][i]);
                }
            }
        }
        return visited[destination];
    }
};