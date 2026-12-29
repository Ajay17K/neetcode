class Solution {
public:
    int solve1(int idx,vector<int>& nums){
        if(idx>=nums.size()-1){
            return 0;
        }

        int rob = nums[idx]+solve1(idx+2,nums);
        int skip = solve1(idx+1,nums);
        return max(rob,skip);
    }
    int solve2(int idx,vector<int>& nums){
        if(idx>=nums.size()){
            return 0;
        }

        int rob = nums[idx]+solve2(idx+2,nums);
        int skip = solve2(idx+1,nums);
        return max(rob,skip);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        return max(solve1(0,nums),solve2(1,nums));
    }
};
