class Solution {
public:
    int maximalSquare(vector<vector<char>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        int maxSide = 0;
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                int right = dp[i][j + 1];
                int down = dp[i + 1][j];
                int diag = dp[i + 1][j + 1];
                if (mat[i][j] == '0')
                    dp[i][j] = 0;
                else {
                    dp[i][j] = 1 + min({right, down, diag});
                    maxSide = max(maxSide, dp[i][j]);
                }
            }
        }
        return maxSide * maxSide;
    }
};