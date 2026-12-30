class Solution {
public:
    vector<vector<int>>dir={{1,0},{0,1},{-1,0},{0,-1}};
    int INF = 2147483647;
    void dfs(int i,int j,int dist, vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(i<0 || i>=m || j<0 || j>=n){
            return;
        }
        if(grid[i][j] ==-1){
            return;
        }
        if(grid[i][j]<dist){
            return;
        }
        grid[i][j] = dist;
        for(auto &it:dir){
            int ni=i+it[0];
            int nj=j+it[1];
            dfs(ni,nj,dist+1,grid);
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
            int m = grid.size();
            int n = grid[0].size();
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    if(grid[i][j]==0){
                        dfs(i,j,0,grid);
                    }
                }
            }
    }
};
