vector<int> toposort(int v, vector<vector<int>> &adj) {
    vector<int> indegree(v, 0);

    for (int i = 0; i < v; i++) {
        for (int it : adj[i]) {
            indegree[it]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < v; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    vector<int> topo;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        topo.push_back(node);

        for (int it : adj[node]) {
            indegree[it]--;
            if (indegree[it] == 0)
                q.push(it);
        }
    }

    return topo;
}
// vector<int> topo = toposort(v, adj);
// 
// if (topo.size() != v) {
    // cout << "Cycle exists\n";
// } else {
    // cout << "DAG\n";
// }

// Time: O(V + E)
// Space: O(V) (indegree array + queue)