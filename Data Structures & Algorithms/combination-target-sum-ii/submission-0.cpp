class Solution {
public:
    void solve(int idx,int target,vector<int>& nums,vector<int>&res,vector<vector<int>>&ans){
        if(target==0){
            ans.push_back(res);
        }
        if(idx==nums.size()){
            return;
        }
        for(int i=idx;i<nums.size();i++){
            if(i>idx && nums[i]==nums[i-1]){
                continue;
            }
            if(nums[i]>target){
                break;
            }
            res.push_back(nums[i]);
            solve(i+1,target-nums[i],nums,res,ans);
            res.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>res;
        sort(candidates.begin(),candidates.end());
        solve(0,target,candidates,res,ans);
        return ans;
    }
};
