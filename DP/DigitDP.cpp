long long dp[20][2][2];

long long solve(int pos, bool tight, bool started) {

    if (pos == len)
        return started;

    if (dp[pos][tight][started] != -1)
        return dp[pos][tight][started];

    int limit = tight ? s[pos]-'0' : 9;

    long long ans = 0;

    for (int d = 0; d <= limit; d++) {

        ans += solve(pos+1,
                     tight && d==limit,
                     started || d>0);
    }

    return dp[pos][tight][started] = ans;
}