class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();

        if(n==1 && m==1) return 0;
        if(n>1 && grid[1][0]>1 && (m==1 || grid[0][1]>1)) return -1;

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});

        vector<vector<int>>vis(n,vector<int>(m,0));

        vector<int>r={0,-1,0,1};
        vector<int>c={-1,0,1,0};

        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int time=it.first;
            int row=it.second.first;
            int col=it.second.second;

            if(vis[row][col]) continue;
            vis[row][col]=1;

            if(row==n-1 && col==m-1) return time;

            for(int i=0;i<4;i++){
                int nr=row+r[i];
                int nc=col+c[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc]){
                    int newtime=time+1;
                    // you have to pass your time by traversing back and forth till you attain the time when you van visit the next node(you can traverse back and forth to an already visited cell )
                    if(newtime<grid[nr][nc]){
                        int diff=grid[nr][nc]-newtime;
                        if(diff%2==0){
                            newtime=grid[nr][nc];
                        }
                        else newtime=grid[nr][nc]+1;
                    }
                    pq.push({newtime,{nr,nc}});
                }
            }
        }
        return -1;
    }
};