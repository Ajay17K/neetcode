class DSU{
    vector<int>parent,size;
    int cnt;
public:
    DSU(int n){
        cnt=n;
        parent.resize(n+1);
        size.resize(n+1);
        for(int i=0;i<n;i++){
            parent[i]=i;
            size[i]=1;
        }
    }
    int find(int node){
        if(parent[node]!=node){
            parent[node]=find(parent[node]);
        }
        return parent[node];
    }
    bool unionbySize(int u,int v){
        int pu = find(u);
        int pv = find(v);
        if(pu==pv){
            return false;
        }
        cnt--;
        if(size[pu]<=size[pv]){
            parent[pu]=pv;
            size[pv]+=size[pu];
        }
        else{
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
        return true;
    }
    int component(){
        return cnt;
    }
};
class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);
        for(auto &it: edges){
            dsu.unionbySize(it[0], it[1]);
        }
        int ans = dsu.component();
        return ans;
    }
};
