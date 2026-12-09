class Solution {
public:

int solve(int i,int lane,vector<int>& arr,vector<vector<int>>&dp){
    if(i==arr.size()-1)return 0;
    if(dp[i][lane]!=-1)return dp[i][lane];
    int ans=INT_MAX;
    if(arr[i+1]!=lane){
        return dp[i][lane]=solve(i+1,lane,arr,dp);
    }else{
        for(int newlane=1;newlane<=3;newlane++){
            if(newlane!=lane && arr[i]!=newlane){
                ans=min(ans,1+solve(i,newlane,arr,dp));
            }
        }
    }

    return dp[i][lane]=ans;

}
    int minSideJumps(vector<int>& obstacles) {
        vector<vector<int>>dp(obstacles.size()+1,vector<int>(4,-1));
        return solve(0,2,obstacles,dp);
    }
};