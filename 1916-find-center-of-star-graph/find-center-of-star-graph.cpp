class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
       unordered_map<int,vector<int>>adj;
       for(auto temp:edges){
        int u=temp[0];
        int v=temp[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
       }

        for (auto& it : adj) {
            if (it.second.size() == edges.size()) {
                return it.first;
            }
        }


       return -1;

    }
};