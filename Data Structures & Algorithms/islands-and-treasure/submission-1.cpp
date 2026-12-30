class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
            int m = grid.size();
            int n = grid[0].size();
            queue<pair<int,int>>q;
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    if(grid[i][j]==0){
                        q.push({i,j});
                    }
                }
            }
            int INF = 2147483647;
            vector<vector<int>>dir={{1,0},{0,1},{-1,0},{0,-1}};
            while(!q.empty()){
                auto [i,j]=q.front();
                q.pop();
                for(auto &it:dir){
                    int ni=i+it[0];
                    int nj=j+it[1];
                    if(ni<0||ni>=m||nj<0||nj>=n||grid[ni][nj] !=INF){
                        continue;
                    }
                    grid[ni][nj]=grid[i][j]+1;
                    q.push({ni,nj});
                    
                }
            }
    }
};
