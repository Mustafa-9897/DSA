class Solution {
public:
    int minTimeToReach(vector<vector<int>>& moveTime) {
        int n=moveTime.size(),m=moveTime[0].size();
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        dist[0][0]=0;

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});

        vector<int>r={0,-1,0,1};
        vector<int>c={-1,0,1,0};

        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int val=it.first;
            int row=it.second.first;
            int col=it.second.second;

            if(val>dist[row][col]) continue;
            if(row==n-1 && col==m-1) return val;

            int wt= (row+col)%2==0 ? 1 : 2;

            for(int i=0;i<4;i++){
                int nr=row+r[i];
                int nc=col+c[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m){
                    int newtime=max(val,moveTime[nr][nc])+wt;
                    if(dist[nr][nc]>newtime){
                        dist[nr][nc]=newtime;
                        pq.push({newtime,{nr,nc}});
                    }
                }
            }
        }
        return dist[n-1][m-1];
    }
};