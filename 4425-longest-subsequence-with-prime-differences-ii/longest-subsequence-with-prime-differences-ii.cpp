class Solution {
public:
    int solve(int i,int prev,vector<int>&arr, vector<bool>&isPrime, vector<vector<int>>&dp){
        if(i>=arr.size())return 0;
        if(dp[i][prev+1]!=-1)return dp[i][prev+1];
        int non_take=solve(i+1,prev,arr,isPrime,dp);

        int take=0;
        if(prev==-1 ||isPrime[abs(arr[i] - arr[prev])]){
            take=1+solve(i+1,i,arr,isPrime,dp);
        }

        return dp[i][prev+1]=max(take,non_take);
        
    }
    int longestGoodSubsequence(vector<int>& arr) {
        int maxele=*max_element(arr.begin(),arr.end());
        int minele=*min_element(arr.begin(),arr.end());
        int maxdif=maxele-minele;
        vector<bool>isPrime(maxdif+1,true);
        if (maxdif >= 0) isPrime[0] = false;
        if (maxdif >= 1) isPrime[1] = false;
        for(int i=2;i*i<=maxdif;i++){
            if(isPrime[i]){
                for(int j=i*i;j<=maxdif;j+=i){
                    isPrime[j]=false;
                }
            }
        }
     vector<vector<int>>dp(arr.size(),vector<int>(arr.size()+1,-1));
        return solve(0,-1,arr,isPrime,dp);
    }
};