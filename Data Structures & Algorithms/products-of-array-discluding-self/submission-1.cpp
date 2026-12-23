class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>prefix(n+1,1);
        vector<int>suffix(n+1,1);
        int pre=1;
        int su=1;
        for(int i=0;i<n;i++){
            pre*=nums[i];
            prefix[i+1]=pre;
            su*=nums[n-i-1];
            suffix[n-i-1]=su;
        }
        vector<int>ans;
        for(int i=1;i<n+1;i++){
            ans.push_back(prefix[i-1]*suffix[i]);
        }
        // for(int i=0;i<n+1;i++){
        //     cout<<prefix[i]<<" ";
        // }
        // cout<<"\n";
        // for(int i=0;i<n+1;i++){
        //     cout<<suffix[i]<<" ";
        // }
        return ans;
    }
};
