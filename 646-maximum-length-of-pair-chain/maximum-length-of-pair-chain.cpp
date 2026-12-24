class Solution {
public:
int solve(int idx,vector<vector<int>>& pairs,vector<int>&dp){
    if(idx>=pairs.size())return 0;
    if(dp[idx]!=-1)return dp[idx];
    int ans=1;
    for(int i=0;i<pairs.size();i++){
            if(pairs[idx][1]<pairs[i][0]){
               
              ans = max(ans, 1 + solve(i, pairs,dp)); 
            }
        
    }
   
    return dp[idx]=ans;
}
    int findLongestChain(vector<vector<int>>& pairs) {
        int res=0;
        vector<int>dp(pairs.size()+1,-1);
        for(int i=0;i<pairs.size();i++){
            res=max(res,solve(i,pairs,dp));
        }
        return res;
    }
};