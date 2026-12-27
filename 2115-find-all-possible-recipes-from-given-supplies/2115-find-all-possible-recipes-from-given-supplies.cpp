class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_map<string, vector<string>> adj;
        unordered_map<string, int> indeg;
        for(int i=0; i<recipes.size(); i++){
            for(int j=0; j<ingredients[i].size(); j++){
                adj[ingredients[i][j]].push_back(recipes[i]);
                indeg[recipes[i]]++;
            }
        }
        queue<string> q;
        for(int i=0; i<supplies.size(); i++){
            q.push(supplies[i]);
        }
        vector<string> ans;
        while(!q.empty()){
            string node = q.front();
            q.pop();
            for(int j=0; j<adj[node].size(); j++){
                string nb = adj[node][j];
                indeg[nb]--;
                if(indeg[nb]==0){
                    q.push(nb);
                    ans.push_back(nb);
                }
            }
        }
        return ans;
    }
};