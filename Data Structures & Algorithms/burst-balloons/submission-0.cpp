class Solution {
public:
    // Time:- Exponential
    int solve(int i,int j,vector<int>& nums){
        if(i>j){
            return 0;
        }
        int maxi=0;
        for(int k=i;k<=j;k++){
            int coins = solve(i,k-1,nums)+nums[i-1]*nums[k]*nums[j+1]+solve(k+1,j,nums);
            maxi = max(maxi,coins);
        }
        return maxi;
    }
    int maxCoins(vector<int>& nums) {
        int n=nums.size();
        nums.insert(nums.begin(), 1);
        nums.push_back(1);
        return solve(1,n,nums);
    }
};
