class Solution {
public:
    void solve(int op,int cl,int n,string &str,vector<string>&ans){
        if(op==n && cl==n){
            ans.push_back(str);
            return;
        }
        if(op<n){
            str.push_back('(');
            solve(op+1,cl,n,str,ans);
            str.pop_back();
        }
        if(cl<op){
            str.push_back(')');
            solve(op,cl+1,n,str,ans);
            str.pop_back();
        }
        
    }
    vector<string> generateParenthesis(int n) {
        //total number of vaild parentheses
        int catalan=1;
        for(int i=0;i<n;i++){
            catalan = catalan*2*(2*i+1)/(i+2);
        }
        cout<<"total valid: "<<catalan<<endl;
        
        vector<string>ans;
        string str;
        solve(0,0,n,str,ans);
        return ans;
    }
};
