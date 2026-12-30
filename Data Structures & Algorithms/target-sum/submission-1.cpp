class Solution {
public:
    int solve(int i,int sum,vector<int>& nums, int target,vector<vector<int>>&dp,int t){
        if(i==nums.size()){
            if(sum==target){
                return 1;
            }
            return 0;
        }
        if(dp[i][sum+t]!=-1){
            return dp[i][sum+t];
        }
        int plus = solve(i+1,sum+nums[i],nums,target,dp,t);
        int minus = solve(i+1,sum-nums[i],nums,target,dp,t);
        return dp[i][sum+t] = plus+minus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        vector<vector<int>>dp(n+1,vector<int>(2*sum+1,-1));
        return solve(0,0,nums,target,dp,sum);
    }
};
