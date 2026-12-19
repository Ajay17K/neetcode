class Solution {
public:
    bool checkValidString(string s) {
        int n=s.size();
        int mini=0;
        int maxi=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                mini++;
                maxi++;
            }
            else if(s[i]==')'){
                mini--;
                maxi--;
            }
            else{
                mini--;
                maxi++;
            }
            if (maxi < 0){
                return false;
            }
            mini = max(0, mini);
        }
        return mini==0;
    }
};
