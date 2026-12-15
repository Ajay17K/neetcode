class Solution {
public:
    int solve(vector<int>& nums,int i,vector<int>&dp){
        if(i>=nums.size()-1){
            return 0;
        }
        if(dp[i] !=-1){
            return dp[i];
        }
        int ans = INT_MAX;
        for(int k=i+1;k<=i+nums[i] && k<nums.size();k++){
            int count = solve(nums,k,dp);
            if(count !=INT_MAX){
                ans = min(ans,1+count);
            }
        }
        return dp[i]=ans;
    }
    // Time: O(n²)
    // Space: O(n)
    int jump(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        return solve(nums,0,dp);
    }
};
