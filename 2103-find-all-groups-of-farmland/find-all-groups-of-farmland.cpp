class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size(),m=land[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>ans;
        int i,j;
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                
                if(!vis[i][j] && land[i][j]==1){
                    int r=i,c=j;
                    while(c<m && land[r][c]==1){
                        c++;
                    }
                    // in both the cases , when the while loop ends we will have to go bacj by 1 cell no matter due to which case the while loop breaks
                    c--;
                    while(r<n && land[r][c]==1){
                        r++;
                    }
                    r--;
                    // mark every cell of this group as visited so we don't visit them again
                    for(int x = i; x <= r; x++) {
                        for(int y = j; y <= c; y++) {
                            vis[x][y] = 1;
                        }
                    }
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
    }
};