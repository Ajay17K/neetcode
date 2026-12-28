class Solution {
public:
    int count=0;
    void solve(int i,int j,int m,int n){
        if(i==m-1 && j==n-1){
            count++;
            return;
        }
        if(i>m || j>n){
            return;
        }
        solve(i+1,j,m,n);
        solve(i,j+1,m,n);

    }
    int uniquePaths(int m, int n) {
        
        solve(0,0,m,n);
        return count;
    }
};
