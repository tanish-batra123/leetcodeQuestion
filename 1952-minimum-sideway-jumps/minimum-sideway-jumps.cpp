class Solution {
public:
    int solve(int i, int lane, vector<int>& arr, vector<vector<int>>& dp) {
        if (i == arr.size() - 1)
            return 0;
        if (dp[i][lane] != -1)
            return dp[i][lane];
        int ans = INT_MAX;
        if (arr[i + 1] != lane) {
            return dp[i][lane] = solve(i + 1, lane, arr, dp);
        } else {
            for (int newlane = 1; newlane <= 3; newlane++) {
                if (newlane != lane && arr[i] != newlane) {
                    ans = min(ans, 1 + solve(i, newlane, arr, dp));
                }
            }
        }

        return dp[i][lane] = ans;
    }

    int solvetab(vector<int> arr) {
        vector<vector<int>> dp(arr.size() + 1, vector<int>(4, 0));

        int n = arr.size();
        dp[n - 1][2] = 0;
        dp[n - 1][1] = 0;
        dp[n - 1][3] = 0;
        
        for (int i = n - 2; i >= 0; i--) {
            for (int lane = 1; lane <= 3; lane++) {
                   int ans = INT_MAX;
                if ( arr[i + 1] != lane) {
                    dp[i][lane] = dp[i + 1][lane];
                } else {
                  
                    for (int newlane = 1; newlane <= 3; newlane++) {
                        if (newlane != lane && arr[i] != newlane) {
                            ans = min(ans, 1 + dp[i+1][newlane]);
                        }
                    }
                    dp[i][lane]=ans;
                }
                
            }
        }

        return dp[0][2];
    }
    int minSideJumps(vector<int>& obstacles) {
        // vector<vector<int>> dp(obstacles.size() + 1, vector<int>(4, -1));
      return solvetab(obstacles);
    }
};