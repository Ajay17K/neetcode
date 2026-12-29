class Solution {
public:
    int solve(int idx,int end, vector<int>& nums,vector<vector<int>>&dp){
        if(idx>end){
            return 0;
        }
        if(dp[idx][end]!=-1){
            return dp[idx][end];
        }

        int rob = nums[idx]+solve(idx+2,end,nums,dp);
        int skip = solve(idx+1,end,nums,dp);
        return dp[idx][end] = max(rob,skip);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return max(solve(0,n-2,nums,dp),solve(1,n-1,nums,dp));
    }
};
