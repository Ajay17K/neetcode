class Solution {
public:
    vector<string> ans;
    vector<bool> used;
    bool dfs(const string &src,vector<vector<string>>& tickets){
        if(ans.size() == tickets.size() + 1){
            return true;
        }
        for(int i = 0; i < tickets.size(); i++){
            if(!used[i] && tickets[i][0] == src){
                used[i]=true;
                ans.push_back(tickets[i][1]);
                if(dfs(tickets[i][1], tickets)){
                    return true;
                }
                used[i]=false;
                ans.pop_back();
            }
        }
        return false;
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        sort(tickets.begin(), tickets.end());
        used.assign(tickets.size(), false);
        ans.push_back("JFK");
        
        dfs("JFK", tickets);
        return ans;
        
    }
};
