void solve_articulation(int tc) {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    while (m--) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> tin(n + 1, 0), low(n + 1);
    vector<int> is_ap(n + 1, 0);
    int timer = 0;

    auto dfs = [&](auto self, int p, int u) -> void {
        tin[u] = low[u] = ++timer;
        int children = 0;

        for (auto v : adj[u]) {
            if (v == p) continue;

            if (!tin[v]) {
                children++;

                self(self, u, v);
                low[u] = min(low[u], low[v]);

                if (p != -1 && low[v] >= tin[u])
                    is_ap[u] = 1;
            }
            else {
                low[u] = min(low[u], tin[v]);
            }
        }

        if (p == -1 && children > 1)
            is_ap[u] = 1;
    };

    for (int i = 1; i <= n; i++)
        if (!tin[i])
            dfs(dfs, -1, i);
}