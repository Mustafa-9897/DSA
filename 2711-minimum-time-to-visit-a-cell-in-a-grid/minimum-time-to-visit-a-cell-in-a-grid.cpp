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
                        // 3 5 10 (6,7,8,9) at t=9 you will reach node 5 now go to node 10 since till you reach node an extra second will get consumed so you will reach at node 10 at t=10 whill is allowed , therefore (t=node)
                        if(diff%2==0){
                            newtime=grid[nr][nc];
                        }
                        // eg. 3 4 10 , go from node 4 to node 3 (5,6,7,8,9,10) at t=10 you will reach node 4 again now you can go to node 10 , since to go there it takes an extra second so t=11(10+1).
                        else newtime=grid[nr][nc]+1;
                    }
                    pq.push({newtime,{nr,nc}});
                }
            }
        }
        return -1;
    }
};