class Solution {
public:
    int solve(int idx,vector<int>& coins, int amount,vector<vector<int>>&dp){
        if(amount==0){
            return 0;
        }
        if(idx==coins.size()){
            return 1e9;
        }
        if(dp[idx][amount]!=-1){
            return dp[idx][amount];
        }
        int take=1e9;
        if(coins[idx]<=amount){
            take = 1+solve(idx,coins,amount-coins[idx],dp);
        }
        int skip = solve(idx+1,coins,amount,dp);
        return dp[idx][amount] = min(take,skip);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
        int ans = solve(0,coins,amount,dp);
        if(ans>=1e9){
            return -1;
        }
        return ans;
    }
};
