class Solution {
public:
    bool solve(int idx, int t, vector<int>&nums,vector<vector<int>>&dp){
        if(t==0){
            return true;
        }
        if(idx==nums.size()){
            return false;
        }
        if(dp[idx][t] !=-1){
            return dp[idx][t];
        }
        bool pick=false;
        if(t>=nums[idx]){
            pick = solve(idx+1,t-nums[idx],nums,dp);
        }
        bool notpick = solve(idx+1,t,nums,dp); 
        return dp[idx][t] = pick || notpick;
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        if(total%2!=0){
            return false;
        }
        int t=total/2;
        vector<vector<bool>> dp(n, vector<bool>(t + 1, false));
        for(int i=0;i<n;i++){
            dp[i][0]=true;
        }
        if(t>=nums[0]){
            dp[0][nums[0]]=true;
        }
        for(int i=1;i<n;i++){
            for(int j=1;j<=t;j++){
                bool pick = false;
                if(j>=nums[i]){
                    pick = dp[i-1][j-nums[i]];
                }
                bool notpick = dp[i-1][j];
                dp[i][j] = pick||notpick;
            }
        }
        return dp[n-1][t];
        
    }
};
