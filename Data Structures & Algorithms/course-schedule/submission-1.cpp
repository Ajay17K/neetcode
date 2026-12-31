class Solution {
public:
    bool dfs(int node,vector<vector<int>>&adj,vector<int>&visit){
        visit[node]=1;
        for(auto it:adj[node]){
            if(visit[it]==1){
                return false;
            }
            if(visit[it]==0){
                if(!dfs(it,adj,visit)){
                    return false;
                }
            }
        }
        visit[node]=2;
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>visit(numCourses,0);
        for(auto &it:prerequisites){
            int u=it[0];
            int v=it[1];
            adj[v].push_back(u);
        }
        for(int i=0;i<numCourses;i++){
            if(visit[i]==0){
                if(!dfs(i,adj,visit)){
                    return false;
                }
            }
        }
        return true;
        
    }
};
