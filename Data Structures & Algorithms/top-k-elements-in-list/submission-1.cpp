class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto [num,count]:mp){
            pq.push({count,num});
            if(pq.size()>k){
                pq.pop();
            }
        }
        int i=0;
        while(i<k && !pq.empty()){
            int num = pq.top().second;
            ans.push_back(num);
            pq.pop();
            i++;
        }
        return ans;
    }
};
