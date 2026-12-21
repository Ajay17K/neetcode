class Solution {
public:
    int solve(int i,int j,string &s1,string &s2){
        if(i==0){
            return j;
        }
        if(j==0){
            return i;
        }
        if(s1[i-1]==s2[j-1]){
            return solve(i-1,j-1,s1,s2);
        }
        int insert = 1+solve(i,j-1,s1,s2);
        int del = 1+solve(i-1,j,s1,s2);
        int replace = 1+solve(i-1,j-1,s1,s2);

        return min({insert,del,replace});
    }
    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        return solve(n,m,word1,word2);
    }
};
