class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        vector<vector<int>>bucket(n+1);
        for(auto[num,cnt]:mp){
            bucket[cnt].push_back(num);
        }
        for(int i=n;i>=0;i--){
            for(auto num:bucket[i]){
                ans.push_back(num);
            }
            if(ans.size()==k){
                return ans;
            }
        }
        return ans;
    }
};
