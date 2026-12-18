class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b){
            return a[0]<b[0];
        });
        vector<pair<int,int>>sortq;
        int n=queries.size();
        for(int i=0;i<n;i++){
            sortq.push_back({queries[i],i});
        }
        sort(sortq.begin(),sortq.end());
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>ans(n,-1);
        int i=0;
        for(auto[q,idx]:sortq){

            while(i<intervals.size() && intervals[i][0]<=q){
                int l=intervals[i][0];
                int r=intervals[i][1];
                pq.push({r-l+1,r});
                i++;
            }
            while(!pq.empty()&& pq.top().second<q){
                pq.pop();
            }
            if(!pq.empty()){
                ans[idx]=pq.top().first;
            }
        }
        return ans;
    }
};
