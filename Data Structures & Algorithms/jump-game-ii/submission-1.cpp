class Solution {
public:
    int solve(vector<int>& nums,int i){
        if(i>=nums.size()-1){
            return 0;
        }
        int ans = INT_MAX;
        for(int k=i+1;k<=i+nums[i] && k<nums.size();k++){
            int count = solve(nums,k);
            if(count !=INT_MAX){
                ans = min(ans,1+count);
            }
        }
        return ans;
    }
    //Time Complexity O(n^n)
    int jump(vector<int>& nums) {
        return solve(nums,0);
    }
};
