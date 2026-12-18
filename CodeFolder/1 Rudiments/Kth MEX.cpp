vector<int> get_mex(vector<int> a, int n, int k){
    n = n + k + 1;
    a.resize(n, -1);

    for(int i=0; i<n; i++){
        while(a[i] >= 0 && a[i] < n && a[a[i]] != a[i]){
            swap(a[i], a[a[i]]);
        }
    }

    vector<int> mex(k, 0);
    int it = 0;

    for(int i=0; i<n; i++){
        if(a[i] != i && it < k)
            mex[it++] = i;
    }

    return mex;
}