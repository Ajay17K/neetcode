class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()>n-1){
            return false;
        }
        vector<vector<int>>adj(n);
        for(auto &it: edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        queue<pair<int,int>>q;
        q.push({0,-1});
        vector<int>visit(n,0);
        visit[0]=1;
        int count=0;
        while(!q.empty()){
            auto [node,parent]=q.front();
            q.pop();
            count++;
            for(auto &nei:adj[node]){
                if(!visit[nei]){
                    visit[nei]=1;
                    q.push({nei,node});
                }
                else if(parent !=nei){
                    return false;
                }
            }
        }
        return n==count;
    }
};
