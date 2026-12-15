class Solution {
public:
    //Time:- O(nk)
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>res;
        int n=nums.size();
        for(int i=0;i+k<=n;i++){
            int ans = INT_MIN;
            for(int j=i;j<i+k && j<n;j++){
                ans = max(ans,nums[j]);
            }
            res.push_back(ans);
        }
        return res;
    }
};
