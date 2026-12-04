void solve(int tc) {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, int>>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
    }

    vector<int> tin(n + 1, 0), low(n + 1);
    vector<pair<int, int>> bridges;
    int timer = 0;

    auto dfs = [&](auto self, int u, int pe) -> void {
        tin[u] = low[u] = ++timer;

        for (auto [v, id] : adj[u]) {
            if (id == pe) continue;

            if (tin[v]) {
                low[u] = min(low[u], tin[v]);
            }
            else {
                self(self, v, id);
                low[u] = min(low[u], low[v]);

                if (low[v] > tin[u])
                    bridges.push_back({u, v});
            }
        }
    };

    for (int i = 1; i <= n; i++)
        if (!tin[i])
            dfs(dfs, i, -1);

    cout << "Case " << tc << ": " << bridges.size() << "\n";

    for (auto [u, v] : bridges)
        cout << u << " " << v << "\n";
}