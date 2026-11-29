class Solution {
public:
    int solve(int idx, vector<int>& arr, vector<int>& dp) {
        if (idx >= arr.size())
            return dp[idx] = 0;
        if (dp[idx] != -1)
            return dp[idx];
        int take = arr[idx] + solve(idx + 2, arr, dp);
        int non_take = solve(idx + 1, arr, dp);
        return dp[idx] = max(take, non_take);
    }
    int deleteAndEarn(vector<int>& arr) {
        int maxele = *max_element(arr.begin(), arr.end());
        vector<int> points(maxele + 1, 0);
        vector<int> dp(points.size() + 2,0);
        for (int i = 0; i < arr.size(); i++) {
            int ele = arr[i];
            points[ele] += ele;
        }


        for (int i = points.size() - 1; i >= 0; i--) {
            int take = points[i] + dp[i + 2];
            int non_take = dp[i + 1];
            dp[i] = max(take, non_take);
        }
        return dp[0];

        // return solve(0, points, dp);
    }
};