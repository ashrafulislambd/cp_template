// Once it is confirmed that a node is a part of a cycle,
// perform node = parent[node] n times. It guarantees to
// find a valid cycle
void solve(int tc){
    int n, m;
    cin>>n>>m;
    vector<tuple<int, int, int>> edges;
    vector<int> parent(n+1, 0), cost(n+1, inf);

    cost[1] = 0;

    while(m--){
        int u, v, w;
        cin>>u>>v>>w;
        edges.push_back({u, v, w});
    }

    for(int i=1; i<n; i++){
        for(auto [u, v, w] : edges){
            if(cost[u] + w < cost[v]){
                cost[v] = cost[u] + w;
                parent[v] = u;
            }
        }
    }
    
    for(auto [u, v, w] : edges){
        if(cost[u] + w < cost[v]){
            cout<<"YES\n";
            parent[v] = u;

            for(int i=0; i<n; i++)
                v = parent[v];
            
            vector<int> cycle = {v};
            int node = v;

            while(parent[node] != v){
                node = parent[node];
                cycle.push_back(node);
                
            }

            while( !cycle.empty() ){
                cout<<cycle.back()<<" ";
                cycle.pop_back();
            }

            cout<<node<<"\n";
            return;
        }
    }

    // No negative cycle, cost vector now stores the list of minimum distance from source
    cout << "NO\n";
}