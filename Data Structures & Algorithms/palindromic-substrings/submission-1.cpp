class Solution {
public:
    bool ispalindrone(string s,int i, int j){
        if(i>=j){
            return true;
        }
        if(s[i]!=s[j]){
            return false;
        }
        return ispalindrone(s,i+1,j-1);
    }
    //TLE O(N^3)
    int countSubstrings(string s) {
        int n=s.size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(ispalindrone(s,i,j)){
                    count++;
                }
            }
        }
        return count;
    }
};
