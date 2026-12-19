class Solution {
public:
    bool isvalid(string s){
        int op=0;
        for(char c:s){
            if(c=='('){
                op++;
            }
            else if(c==')'){
                op--;
            }
        }
        return op==0;
    }
    bool solve(int i,string &s,string &curr){
        if(i==s.size()){
            return isvalid(curr);
        }
        if(s[i]=='('){
            curr.push_back('(');
            bool ans = solve(i+1,s,curr);
            curr.pop_back();
            return ans;
        }
        if(s[i]==')'){
            curr.push_back(')');
            bool ans = solve(i+1,s,curr);
            curr.pop_back();
            return ans;
        }
        curr.push_back('(');
        if(solve(i+1,s,curr)){
            curr.pop_back();
            return true;
        }
        curr.pop_back();
        curr.push_back(')');
        if(solve(i+1,s,curr)){
            curr.pop_back();
            return true;
        }
        curr.pop_back();
        if(solve(i+1,s,curr)){
            return true;
        }
        return false;

    }
    bool checkValidString(string s) {
        string curr="";
        return solve(0,s,curr);
    }
};
