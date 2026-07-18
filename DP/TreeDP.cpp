void dfs(int node, int par){

    dp[node] = value[node];

    for(int child : adj[node]){

        if(child==par) continue;

        dfs(child,node);

        dp[node] += dp[child];
    }
}