class Solution {
public:

    string encode(vector<string>& strs) {
        string curr="";
        for(int i=0;i<strs.size();i++){
            curr += to_string(strs[i].size()) + "#" + strs[i];
        }
        return curr;
    }

    vector<string> decode(string s) {
        int n = s.size();
        vector<string>ans;
        int i=0;
        while(i<n){
            int j= s.find('#',i);
            int len = stoi(s.substr(i,j-i));
            i = j+1;
            string curr = s.substr(i,len);
            ans.push_back(curr);
            i+=len;
        }
        return ans;
    }
};
