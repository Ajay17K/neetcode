class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        if(abs(target) > sum) return 0;
        vector<vector<int>>dp(n+1,vector<int>(2*sum+1,0));
        dp[0][sum]=1;
        for(int i=0;i<n;i++){
            for(int j=-sum;j<=sum;j++){
                if(dp[i][j+sum]==0){
                    continue;
                }
                int ways = dp[i][j + sum];
                int plus = j + nums[i];
                int minus = j - nums[i];
                dp[i+1][plus + sum] += ways;
                dp[i+1][minus + sum] += ways;
            }
        }
        return dp[n][target+sum];
    }
};
