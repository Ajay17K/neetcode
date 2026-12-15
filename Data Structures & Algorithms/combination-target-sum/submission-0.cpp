class Solution {
public:
    void solve(int idx,vector<int>& nums,int target,vector<vector<int>>&ans,vector<int>&res){
        if(idx==nums.size()){
            if(target==0){
                ans.push_back(res);
            }
            return;
        }
        if(nums[idx]<=target){
            res.push_back(nums[idx]);
            solve(idx,nums,target-nums[idx],ans,res);
            res.pop_back();
        }
        solve(idx+1,nums,target,ans,res);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>res;
        solve(0,nums,target,ans,res);
        return ans;
    }
};
