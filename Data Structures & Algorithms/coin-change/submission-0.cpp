class Solution {
public:
    int solve(int idx,vector<int>& coins, int amount){
        if(amount==0){
            return 0;
        }
        if(idx==coins.size()){
            return 1e9;
        }
        int take=1e9;
        if(coins[idx]<=amount){
            take = 1+solve(idx,coins,amount-coins[idx]);
        }
        int skip = solve(idx+1,coins,amount);
        return min(take,skip);
    }
    int coinChange(vector<int>& coins, int amount) {
        
        int ans = solve(0,coins,amount);
        if(ans>=1e9){
            return -1;
        }
        return ans;
    }
};
