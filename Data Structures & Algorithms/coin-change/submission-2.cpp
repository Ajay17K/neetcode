class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        const int INF = 1e9;
        vector<vector<int>>dp(n+1,vector<int>(amount+1,INF));
        dp[n][0]=0;
        for(int i=n-1;i>=0;i--){
            for(int a=0;a<=amount;a++){
                int take = INF;
                if(coins[i]<=a){
                    take = 1+dp[i][a-coins[i]];
                }
                int skip = dp[i+1][a];
                dp[i][a]= min(take,skip);
            }
        }
        if(dp[0][amount]>=INF){
            return -1;
        }
        return dp[0][amount];
    }
};
