class Solution {
public:
    void solve(int i,int n, vector<vector<int>>&ans,vector<int>&nums,vector<int>&res){
        if(i==n){
            ans.push_back(res);
            return;
        }
        res.push_back(nums[i]);
        solve(i+1,n,ans,nums,res);
        res.pop_back();
        solve(i+1,n,ans,nums,res);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>res;
        int n = nums.size();
        solve(0,n,ans,nums,res);
        return ans;
    }
};
