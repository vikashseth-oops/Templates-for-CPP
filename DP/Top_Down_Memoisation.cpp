const int INF = 1e9;
vector<vector<int>> dp;

int solve(int i, int j) {
    if (/* base case */)
        return 0;

    if (dp[i][j] != -1)
        return dp[i][j];

    int ans = INF;

    // transitions
    ans = min(ans, solve(...));

    return dp[i][j] = ans;
}

int main() {
    dp.assign(n + 1, vector<int>(m + 1, -1));
    cout << solve(0, 0);
}