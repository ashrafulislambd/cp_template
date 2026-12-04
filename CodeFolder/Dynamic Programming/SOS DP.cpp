// SOS DP: Sum over all submasks
void sos_subset(vector<int>& dp, int n) {
    int N = 1LL << n;

    for (int b = 0; b < n; b++) {
        for (int mask = 0; mask < N; mask++) {
            if (mask & (1LL << b))
                dp[mask] += dp[mask ^ (1LL << b)];
        }
    }
}

// SOS DP: Sum over all supermasks
void sos_superset(vector<int>& dp, int n) {
    int N = 1LL << n;

    for (int b = 0; b < n; b++) {
        for (int mask = 0; mask < N; mask++) {
            if (!(mask & (1LL << b)))
                dp[mask] += dp[mask | (1LL << b)];
        }
    }
}

int n; 
cin >> n;

int N = 1LL << n;
vector<int> dp(N, 0);

// Initialize dp[mask] with the original values.
for (int mask = 0; mask < N; mask++)
    cin >> dp[mask];

sos_subset(dp, n);
// Now dp[mask] = sum of all original dp[sub]
// where sub is a submask of mask.