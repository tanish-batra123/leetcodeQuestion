class Solution {
public:
    int solve(int i, int j, vector<vector<char>>& mat, vector<vector<int>>& dp,
              int& maxSide) {
        int n = mat.size(), m = mat[0].size();

      
        if (i >= n || j >= m)
            return 0;

      
        if (dp[i][j] != -1)
            return dp[i][j];

       
        int right = solve(i, j + 1, mat, dp, maxSide);
        int down = solve(i + 1, j, mat, dp, maxSide);
        int diag = solve(i + 1, j + 1, mat, dp, maxSide);

        
        if (mat[i][j] == '0')
            return dp[i][j] = 0;

     
        dp[i][j] = 1 + min({right, down, diag});

      
        maxSide = max(maxSide, dp[i][j]);

        return dp[i][j];
    }
    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
        int maxSide=0;
        solve(0,0,matrix,dp,maxSide);
        return maxSide*maxSide;
    }
};