class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int s = rooms.size();
        vector<int>visited(s , 0);
        int node = 0;
        dfs(node , rooms , visited);
        for(int i=0; i<s; i++){
            if(!visited[i]){
                return false;
            }
        }
        return true;
    }
    void dfs(int node , vector<vector<int>> &rooms , vector<int> &visited){
        visited[node] = 1;
        for(int i=0; i<rooms[node].size(); i++){
            if(!visited[rooms[node][i]]){
                dfs(rooms[node][i] , rooms , visited);
            }
        }
    }
};