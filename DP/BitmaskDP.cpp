vector<int> dp(1<<n, INF);

dp[0] = 0;

for (int mask = 0; mask < (1<<n); mask++) {

    for (int nxt = 0; nxt < n; nxt++) {

        if (!(mask & (1<<nxt))) {

            int newMask = mask | (1<<nxt);

            dp[newMask] = min(dp[newMask],
                              dp[mask] + cost);
        }
    }
}