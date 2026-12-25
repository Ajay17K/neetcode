class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int txor = n;
        for(int i=0;i<n;i++){
            txor^=i^nums[i];
        }
        return txor;
    }
};
