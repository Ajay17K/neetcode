class Solution {
public:
    vector<vector<int>>dir={{1,0},{0,1},{-1,0},{0,-1}};
    void dfs(int i,int j,vector<vector<char>>& grid){
        int n = grid.size();
        int m = grid[0].size();
        if(i<0 || j<0 ||i>=n||j>=m || grid[i][j]!='1'){
            return ;
        }

        grid[i][j]='#';
       
        for(auto it: dir){
            int ni = i+it[0];
            int nj = j+it[1];
            dfs(ni,nj,grid);
        }
        return;


    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    dfs(i,j,grid);
                    count++;
                    
                }
            }
        }
        return count;
    }
};
