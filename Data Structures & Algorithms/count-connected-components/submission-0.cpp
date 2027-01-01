class Solution {
public:
    void dfs(int node,vector<int>&visit, vector<vector<int>>&adj){
        visit[node]=1;
        for(auto &it: adj[node]){
            if(!visit[it]){
                dfs(it,visit,adj);
            }
        }
        return;
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int>visit(n,0);
        vector<vector<int>>adj(n);
        for(auto &it: edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(!visit[i]){
                dfs(i,visit,adj);
                count++;
            }
        }
        return count;
    }
};
