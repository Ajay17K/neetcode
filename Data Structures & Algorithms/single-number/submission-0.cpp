class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int txor = 0;
        for(int i=0;i<nums.size();i++){
            txor^=nums[i];
        }
        return txor;
    }
};
