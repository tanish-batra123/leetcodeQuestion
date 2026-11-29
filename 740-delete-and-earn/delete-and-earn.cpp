class Solution {
public:

int solve(int idx,vector<int>&arr,vector<int>&dp){
    if(idx>=arr.size())return dp[idx]=0;
    if(dp[idx]!=-1)return dp[idx];
    int take=arr[idx]+solve(idx+2,arr,dp);
    int non_take=solve(idx+1,arr,dp);
    return dp[idx]=max(take,non_take);
}
    int deleteAndEarn(vector<int>& arr) {
        int maxele=*max_element(arr.begin(),arr.end());
        vector<int>points(maxele+1,0);
        vector<int>dp(points.size()+2,-1);
        for(int i=0;i<arr.size();i++){
            int ele=arr[i];
            points[ele]+=ele;
        }
        
       
        return solve(0,points,dp);



    }
};