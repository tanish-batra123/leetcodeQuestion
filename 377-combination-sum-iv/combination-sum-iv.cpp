class Solution {
public:
int solve(int sum,vector<int>& arr,int target,vector<int>&dp){

    if(sum==target){
       return 1;
    }
    if(sum >target)return 0;
    if(dp[sum]!=-1) return dp[sum];
    int cnt=0;

    for(int i=0;i<arr.size();i++){
        cnt+=solve(sum+arr[i],arr,target,dp);
    }

    return dp[sum]=cnt;

}
    int combinationSum4(vector<int>& nums, int target) {
       vector<int>dp(target+1,-1);
         return solve(0,nums,target,dp);
    }
};