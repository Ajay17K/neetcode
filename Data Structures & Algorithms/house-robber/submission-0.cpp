class Solution {
public:
    int solve(int i,vector<int>& nums){
        if(i>=nums.size()){
            return 0;
        }
        int rob = nums[i]+solve(i+2,nums);
        int skip = solve(i+1,nums);

        return max(rob,skip);
    }
    int rob(vector<int>& nums) {
        return solve(0,nums);
    }
};
