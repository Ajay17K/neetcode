class Solution {
public:
    //Time:- O(E^k log E^k)
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {       priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        vector<vector<pair<int,int>>>adj(n);
        for(auto it: flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
        pq.push({0,{src,0}});
        while(!pq.empty()){
            auto [cost,p]=pq.top();
            auto [node,stop] = p;
            pq.pop();
            if(stop>k+1){
                continue;
            }
            if(node==dst){
                return cost;
            }
            for(auto nei: adj[node]){
                int newNode = nei.first;
                int newcost = cost+nei.second;
                pq.push({newcost,{newNode,stop+1}});
            }
        }
        return -1;
    }
};
