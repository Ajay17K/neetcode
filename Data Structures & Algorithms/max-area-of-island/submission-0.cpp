class Solution {
public:
    int ans=0;
    vector<vector<int>>dir={{1,0},{0,1},{-1,0},{0,-1}};
    void solve(int i,int j,int &cnt, vector<vector<int>>& grid){
        int n=grid.size();
        int m=grid[0].size();
        grid[i][j]=-1;
        ans=max(ans,++cnt);
        for(auto it: dir){
            int ni=i+it[0];
            int nj=j+it[1];
            if(ni>=0&&ni<n && nj>=0 && nj<m && grid[ni][nj] !=-1&& grid[ni][nj]==1){
                solve(ni,nj,cnt,grid);
            }
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int cnt=0;
                if(grid[i][j]==1){
                    solve(i,j,cnt,grid);
                    count++;
                }
            }
        }
        return ans;
    }
};
