class Solution {
public:
    bool isAlpha(char c){
        return ((c>='a' && c<='z') ||(c>='A' && c<='Z')||(c>='0' && c<='9'));
    }
    bool isPalindrome(string s) {
        string clean = "";
        for(char c:s){
            if(isAlpha(c)){
                clean+=tolower(c);
            }
        }
        
        int i=0;
        int j=clean.size()-1;
        while(i<j){
            if(clean[i] != clean[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
