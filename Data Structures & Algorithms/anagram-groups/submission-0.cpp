class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;
        int n=strs.size();
        int idx=0;
        for(int i=0;i<n;i++){
            string str = strs[i];
            sort(str.begin(),str.end());
            if(mp.find(str) != mp.end()){
                mp[str].push_back(strs[i]);
            }
            else{
                mp[str]={strs[i]};//new group
            }
        }
        for(auto it: mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
