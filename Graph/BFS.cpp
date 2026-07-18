vector<int> bfs(int n , vector<vector<int>> &adj){
    vector<int> vis(n , 0);
    queue<int> q;
    q.push(0);
    vis[0] = 1;
    vector<int> res;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        res.push_back(node);
        for(auto it : adj[node]){
            if(!vis[it]){
                vis[it] = 1;
                q.push(it);
            }
        }
    }
    return res;
}


// Directed Graph: O(V + E)
// Undirected Graph: O(V + 2E) = O(V + E) (Big-O me constant ignore hota hai)

// SC = O(V)

// if graph is disconnected then 
vector<int> bfs(int n, vector<vector<int>> &adj) {
    vector<int> vis(n, 0);
    vector<int> res;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            queue<int> q;
            q.push(i);
            vis[i] = 1;

            while (!q.empty()) {
                int node = q.front();
                q.pop();
                res.push_back(node);

                for (int it : adj[node]) {
                    if (!vis[it]) {
                        vis[it] = 1;
                        q.push(it);
                    }
                }
            }
        }
    }

    return res;
}