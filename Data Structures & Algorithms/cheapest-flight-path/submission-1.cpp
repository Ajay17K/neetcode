class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {       priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        vector<vector<pair<int,int>>>adj(n);
        vector<vector<int>> dist(n, vector<int>(k + 2, INT_MAX));
        dist[src][0]=0;
        for(auto it: flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
        pq.push({0,{src,0}});
        while(!pq.empty()){
            auto [cost,p]=pq.top();
            auto [node,stop] = p; 
            pq.pop();

            if(cost != dist[node][stop]){
                continue;
            }
            if(node==dst){
                return cost;
            }
            if(stop==k+1){
                continue;
            }
            for(auto nei: adj[node]){
                int newNode = nei.first;
                int newcost = cost+nei.second;
                int newstop = stop+1;
                if(dist[newNode][newstop]>newcost){
                    dist[newNode][newstop]=newcost;
                    pq.push({newcost,{newNode,newstop}});
                }
            }
        }
        return -1;
    }
};
