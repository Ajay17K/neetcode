class Solution {
public:
    void dfs(const string &src,unordered_map<string,priority_queue<string,vector<string>,greater<string>>>&adj,vector<string>&ans){
        while(!adj[src].empty()){
            string dst = adj[src].top();
            adj[src].pop();
            dfs(dst,adj,ans);
        }
        ans.push_back(src);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string,priority_queue<string,vector<string>,greater<string>>>adj;
        for(auto it:tickets){
            adj[it[0]].push(it[1]);
        }
        vector<string>ans;
        dfs("JFK",adj,ans);
        reverse(ans.begin(),ans.end());
        return ans;

    }
};
