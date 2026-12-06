class Solution {
public:
int solve(int idx,vector<int>& days, vector<int>& costs,vector<int>&dp){
    if(idx>=days.size()){
        return 0;
    }
    if(dp[idx]!=-1)return dp[idx];

    int onedayPass=costs[0]+solve(idx+1,days,costs,dp);
    int i;
    for( i=idx;i<days.size() && days[i] < days[idx]+7;i++);
    int sevendayPass=costs[1]+solve(i,days,costs,dp);
     for( i=idx;i<days.size() && days[i] < days[idx]+30;i++);
     int thirtydayPass=costs[2]+solve(i,days,costs,dp);

     return dp[idx]=min(onedayPass,min(sevendayPass,thirtydayPass));


}
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<int>dp(days.size()+1,-1);
        return solve(0,days,costs,dp);
    }
};