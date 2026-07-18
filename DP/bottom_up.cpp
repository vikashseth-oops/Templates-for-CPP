vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

for (int i = 0; i <= n; i++) {

}

for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {

        dp[i][j] = max({
            dp[i-1][j],
            dp[i][j-1],
            dp[i-1][j-1]
        });
    }
}