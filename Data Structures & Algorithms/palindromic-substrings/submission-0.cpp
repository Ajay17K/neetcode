class Solution {
public:
    bool ispalindrome(string s){
        int n=s.size();
        int i=0;
        int j=n-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    //TLE O(N^3)
    int countSubstrings(string s) {
        vector<string>str;
        for(int i=1;i<=s.size();i++){
            int j=0;
            while(j+i<=s.size()){
                str.push_back(s.substr(j,i));
                j++;
            }
        }
        int count=0;
        for(int i=0;i<str.size();i++){
            if(ispalindrome(str[i])){
                count++;
            }
        }
        return count;
    }
};
