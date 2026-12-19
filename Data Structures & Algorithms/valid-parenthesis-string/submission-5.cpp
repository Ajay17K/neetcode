class Solution {
public:
    bool solve(int i, int balance, string &s,vector<vector<int>>&dp){
        if(balance < 0) return false;

        if(i == s.size()){
            return balance == 0;
        }

        if(dp[i][balance] != -1){
            return dp[i][balance];
        }

        bool ans = false;

        if(s[i] == '('){
            ans = solve(i + 1, balance + 1, s,dp);
        }
        else if(s[i] == ')'){
            ans = solve(i + 1, balance - 1, s,dp);
        }
        else{
            // (
            ans = solve(i + 1, balance + 1, s,dp);
            // )
            ans = ans || solve(i + 1, balance - 1, s,dp);
            //empty
            ans = ans || solve(i + 1, balance, s,dp);
        }
        return dp[i][balance] = ans;
    }
    bool checkValidString(string s) {
        vector<vector<int>>dp(101,vector<int>(101,-1));
        return solve(0, 0, s,dp);
    }
};
