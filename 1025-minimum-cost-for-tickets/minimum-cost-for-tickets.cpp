class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<int> dp(days.size() + 1, 0);
        for (int i = days.size() - 1; i >= 0; i--) {
            int onedayPass = costs[0] + dp[i + 1];
            int j;
            for (j = i; j < days.size() && days[j] < days[i] + 7; j++);
            int sevendayPass=costs[1]+dp[j];
           for (j = i; j < days.size() && days[j] < days[i] + 30; j++);
            int thirtydayPass=costs[2]+dp[j];

            dp[i]=min(onedayPass,min(sevendayPass,thirtydayPass));
        }
        return dp[0];
    }
};