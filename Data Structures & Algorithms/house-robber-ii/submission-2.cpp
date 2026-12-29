class Solution {
public:
    int solve(int idx,int end, vector<int>& nums){
        if(idx>end){
            return 0;
        }

        int rob = nums[idx]+solve(idx+2,end,nums);
        int skip = solve(idx+1,end,nums);
        return max(rob,skip);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        return max(solve(0,n-2,nums),solve(1,n-1,nums));
    }
};
