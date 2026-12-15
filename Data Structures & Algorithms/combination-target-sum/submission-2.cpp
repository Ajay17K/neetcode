class Solution {
public:
    void solve(int idx,vector<int>& nums,int target,vector<vector<int>>&ans,vector<int>&res){
        if(target==0){
            ans.push_back(res);
            return;
        }
        for(int i=idx;i<nums.size();i++){
            if(nums[i]>target){
                break;
            }
            res.push_back(nums[i]);
            solve(i,nums,target-nums[i],ans,res);
            res.pop_back();
        
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>res;
        solve(0,nums,target,ans,res);
        return ans;
    }
};
