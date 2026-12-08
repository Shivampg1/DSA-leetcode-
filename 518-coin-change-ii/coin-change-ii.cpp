class Solution {
public:
int solve(vector<int>& coins,int sum,int i,vector<vector<int>>&dp){
    if(sum==0) return 1;
    if(i<0) return 0;

    if(dp[i][sum]!=-1) return dp[i][sum];
    int left=0;
    if(coins[i]<=sum){
    left=solve(coins,sum-coins[i],i,dp);
    }
    int right=solve(coins,sum,i-1,dp);

    return dp[i][sum]=left+right;
}
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return solve(coins,amount,n-1,dp);
    }
};