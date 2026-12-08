class Solution {
public:
    int solve(vector<int>& coins,int sum, int i,vector<vector<int>>&dp){
        if(sum==0) return 0;

        if(i<0) return 1e9;

        if(dp[i][sum]!=-1) return dp[i][sum];
        int lft=1e9;
        if(coins[i]<=sum){
         lft=1+solve(coins,sum-coins[i],i,dp);
        }
        int rh=solve(coins,sum,i-1,dp);

        return dp[i][sum]=min(lft,rh);
    }
     int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        int ans= solve(coins,amount,n-1,dp);
        return ans >= 1e9 ? -1 : ans;
    }
};