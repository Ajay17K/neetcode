class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int count=0;
        vector<vector<int>>dp(n,vector<int>(n,-1));
        string str="";
        int ans=0;
        for(int len=1;len<=n;len++){
            for(int i=0;i+len<=n;i++){
                int j = i+len-1;
                if(len==1){
                    dp[i][j]=1;
                }
                else if(len==2){
                    dp[i][j] = (s[i]==s[j]);
                }
                else{
                    dp[i][j] = (s[i]==s[j] && dp[i+1][j-1]);
                    
                }
                if(dp[i][j]==1&& len>ans){
                    ans=len;
                    str = s.substr(i,len);
                    count++;
                }
            }
        }
        return str;
    }
};
