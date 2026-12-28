class Solution {
public:
    void solve(int idx,int n, vector<vector<int>>&ans,vector<int>&nums,vector<int>&res){
            
        ans.push_back(res);

        for(int i=idx;i<nums.size();i++){
            if(i>idx && nums[i-1]==nums[i]){
                continue;
            }
            res.push_back(nums[i]);// we have to pick that element
            solve(i+1,n,ans,nums,res);
            res.pop_back();
        }

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>res;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        solve(0,n,ans,nums,res);
        return ans;
    }
};
