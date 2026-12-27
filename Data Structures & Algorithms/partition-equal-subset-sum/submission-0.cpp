class Solution {
public:
    bool solve(int idx, int t, vector<int>&nums){
        if(t==0){
            return true;
        }
        if(idx==nums.size()){
            return false;
        }
        bool pick=false;
        if(t>=nums[idx]){
            pick = solve(idx+1,t-nums[idx],nums);
        }
        bool notpick = solve(idx+1,t,nums); 
        return pick || notpick;
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        if(total%2!=0){
            return false;
        }
        return solve(0,total/2,nums);
        
    }
};
