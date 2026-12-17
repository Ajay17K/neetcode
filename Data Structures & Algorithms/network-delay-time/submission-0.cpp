class Solution {
public:
    //Time: O((V+E)logV)
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto it: times){
            adj[it[0]].push_back({it[1],it[2]});
        }
        vector<int>mintime(n+1,INT_MAX);
        mintime[k]=0;
        pq.push({0,k});
        while(!pq.empty()){
            auto [time,node]=pq.top();
            pq.pop();
            if(time>mintime[node]){
                continue;
            }
            for(auto nei:adj[node]){
                int neiNode = nei.first;
                int ntime = nei.second;
                if(mintime[neiNode]>ntime+time){
                    mintime[neiNode]=ntime+time;
                    pq.push({mintime[neiNode],neiNode});
                }
            }
        }
        // for(int i=1;i<n+1;i++){
        //     cout<<mintime[i]<<" ";
        // }
        int ans=-1;
        for(int i=1;i<n+1;i++){
            if(mintime[i]==INT_MAX){
                return -1;
            }
            ans = max(ans,mintime[i]);
        }
        return ans;
    }
};
