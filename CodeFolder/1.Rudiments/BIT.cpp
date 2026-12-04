struct BIT{
    int n;
    vector<int> f;
    BIT(int n = 0): n(n), f(n+1, 0) {} // 0-initialied BIT

    void add(int i, int delta){ // 1-indexed
        for(; i <= n; i += i & -i) f[i] += delta;
    }
    
    int sumPrefix(int i){ // sum 1..i
        int s = 0;
        for(; i > 0; i -= i & -i) s += f[i];
        return s;
    }

    int get_sum(int l, int r){ // inclusive, 1-indexed
        if(l>r) return 0;
        return sumPrefix(r) - sumPrefix(l-1);
    }
};