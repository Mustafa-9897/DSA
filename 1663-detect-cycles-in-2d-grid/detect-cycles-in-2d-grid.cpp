class Solution {
public:
    bool dfs(int parentr,int parentc,char real,int row,int col,vector<vector<char>>& grid,vector<vector<int>>& vis){
        int n=grid.size(),m=grid[0].size();
        vis[row][col]=1;
        vector<int>r={0,-1,0,1};
        vector<int>c={-1,0,1,0};
        for(int i=0;i<4;i++){
            int nr=row+r[i];
            int nc=col+c[i];
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==real){
                if(!vis[nr][nc]){
                    if(dfs(row,col,real,nr,nc,grid,vis)==true) return true;
                }
                else if(vis[nr][nc] && nr!=parentr && nc!=parentc){
                    return true;
                }
            }
        }
        return false;
    }
    bool containsCycle(vector<vector<char>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int cnt=0;
                if(!vis[i][j]){
                    if(dfs(-1,-1,grid[i][j],i,j,grid,vis)==true) return true;
                }
            }
        }
        return false;
    }
};