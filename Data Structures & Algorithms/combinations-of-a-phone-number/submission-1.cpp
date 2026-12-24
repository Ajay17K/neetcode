class Solution {
public:
    vector<string>mp = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(int i,string curr,vector<string>&ans,string digits){
        if(curr.size()==digits.size()){
            ans.push_back(curr);
            return;
        }
        for(char ch: mp[digits[i]-'0']){
            curr.push_back(ch);
            solve(i+1,curr,ans,digits);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string>ans;
        if(digits.empty()){
            return ans;
        }
        solve(0,"",ans,digits);
        return ans;
    }
};
