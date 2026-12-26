class Solution {
public:
    void solve(vector<int>& nums,vector<vector<int>>&ans,vector<int>&res,vector<bool>flag){
        if(res.size()==nums.size()){
            ans.push_back(res);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(flag[i]){
                continue;
            }
            flag[i]=true;
            res.push_back(nums[i]);
            solve(nums,ans,res,flag);

            res.pop_back();
            flag[i]=false;
        }
        
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>res;
        vector<bool>flag(n+1,false);
        solve(nums,ans,res,flag);
        return ans;
    }
};
