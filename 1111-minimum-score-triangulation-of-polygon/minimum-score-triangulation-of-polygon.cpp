class Solution {
public:
    int solve(int i, int j, vector<int>& arr, vector<vector<int>>& dp) {
        if (i + 1 == j)
            return 0;
        int ans = INT_MAX;
        if (dp[i][j] != -1)
            return dp[i][j];
        for (int k = i + 1; k < j; k++) {
            int result = arr[i] * arr[j] * arr[k] + solve(i, k, arr, dp) +
                         solve(k, j, arr, dp);
            ans = min(ans, result);
        }
        return dp[i][j] = ans;
    }
    int solvetab(vector<int>& values) {
        int n=values.size();
        vector<vector<int>> dp(n + 1,vector<int>(n + 1, 0));
        
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 2; j < n; j++) {
                int ans=INT_MAX;
                for(int k=i+1;k<j;k++){
                int result = values[i] * values[j] * values[k] +dp[i][k] +  dp[k][j];
                ans = min(ans, result);
                }
                dp[i][j]=ans;
            }
        }
        return dp[0][n-1];
    }
    int minScoreTriangulation(vector<int>& values) {
        vector<vector<int>> dp(values.size() + 1, vector<int>(values.size() + 1, -1));
        return solvetab(values);
    }
};