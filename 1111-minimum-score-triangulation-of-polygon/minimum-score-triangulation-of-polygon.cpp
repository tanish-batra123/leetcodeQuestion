class Solution {
public:

int solve(int i,int j,vector<int>&arr,vector<vector<int>>&dp){
    if(i+1==j)return 0;
    int ans=INT_MAX;
    if(dp[i][j]!=-1)return dp[i][j];
    for(int k=i+1;k<j;k++){
     int result=arr[i]*arr[j]*arr[k]+solve(i,k,arr,dp)+solve(k,j,arr,dp);
     ans=min(ans,result);
    }
    return dp[i][j]=ans;
}
    int minScoreTriangulation(vector<int>& values) {
        vector<vector<int>>dp(values.size()+1,vector<int>(values.size()+1,-1));
        return solve(0,values.size()-1,values,dp);
    }
};