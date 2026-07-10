void dfs(int node , vector<vector<int>> &adj , vector<int> &vis){
        vis[node] = 1;
        for(auto it : adj[node]){
            if(!vis[it]){
                dfs(it , adj , vis);
            }
        }
}