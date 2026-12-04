int lg(int x) {
    return 63 - __builtin_clzll(x);
}

class SparseTable {
private:
    int n, K;
    vector<vector<int>> st;

public:
    // a is 1-indexed: a[0] is unused.
    SparseTable(const vector<int>& a) {
        n = (int)a.size() - 1;
        K = lg(n) + 1;
        st.assign(K, vector<int>(n + 1));

        for (int i = 1; i <= n; i++)
            st[0][i] = a[i];

        for (int k = 1; k < K; k++) {
            int len = 1LL << k;
            int half = len >> 1;
            for (int i = 1; i + len - 1 <= n; i++)
                st[k][i] = min(st[k-1][i], st[k-1][i + half]);
        }
    }

    // Inclusive range query [l, r]
    int query(int l, int r) const {
        int k = lg(r - l + 1);
        int len = 1LL << k;
        return min(st[k][l], st[k][r - len + 1]);
    }
};