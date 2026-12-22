class Solution {
public:

    string encode(vector<string>& strs) {
        string curr="";
        for(int i=0;i<strs.size();i++){
            curr = curr+strs[i]+"#";
        }
        return curr;
    }

    vector<string> decode(string s) {
        int n = s.size();
        vector<string>ans;
        string curr="";
        for(int i=0;i<n;i++){
            if(s[i]=='#'){
                ans.push_back(curr);
                curr="";
            }
            else{
                curr+=s[i];
            }
        }
        return ans;
    }
};
