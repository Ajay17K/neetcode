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
        vector<vector<int>> dp(n, vector<int>((total/2) + 1, -1));
        return solve(0,total/2,nums,dp);
        
    }
};
