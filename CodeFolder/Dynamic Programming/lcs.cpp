template <typename A, typename B>
A longest_common_subsequence(const A& a, const B& b) {
    // Convert the input iterables to vectors so we can use indexing.
    vector<typename A::value_type> x(a.begin(), a.end());
    vector<typename B::value_type> y(b.begin(), b.end());

    int n = x.size(), m = y.size();

    // dp[i][j] = LCS length of the first i elements of x
    //            and the first j elements of y.
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (x[i - 1] == y[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    // Reconstruct one LCS by backtracking through the DP table.
    A result;

    int i = n, j = m;

    while (i > 0 && j > 0) {
        if (x[i - 1] == y[j - 1]) {
            result.push_back(x[i - 1]);
            i--;
            j--;
        }
        else if (dp[i - 1][j] >= dp[i][j - 1]) {
            i--;
        }
        else {
            j--;
        }
    }

    reverse(result.begin(), result.end());
    return result;
}