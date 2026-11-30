class Solution {
public:
    int solve(int n, int sum, vector<int>& dp) {
        if (sum == n) {
            return 0;
        }
        if (sum > n)
            return 1e9;
        if (dp[sum] != -1)
            return dp[sum];
        int mincnt = 1e9;
        for (int i = 1; i * i <= n; i++) {
            mincnt = min(mincnt, 1 + solve(n, sum + i * i, dp));
        }

        return dp[sum] = mincnt;
    }
    int numSquares(int n) {
        vector<int> dp(n + 1, -1);
        return solve(n, 0, dp);
    }
};