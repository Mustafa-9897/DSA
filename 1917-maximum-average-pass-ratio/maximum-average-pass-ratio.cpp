class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
        priority_queue<pair<double,vector<int>>>pq;
        for(auto it:classes){
            int u=it[0],v=it[1];
            double diff=abs((double)u/v-(double)(u+1)/(v+1));
            pq.push({diff,{u,v}});
        }
        int cnt=extraStudents;
        while(cnt){
            auto it=pq.top();
            pq.pop();
            int u=it.second[0];
            int v=it.second[1];
            // the gain of 
            double newpassratio=abs((double)(u+2)/(v+2)-(double)(u+1)/(v+1));
            pq.push({newpassratio,{u+1,v+1}});
            cnt--;
        }
        int n=classes.size();
        double ans=0;
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int u=it.second[0];
            int v=it.second[1];
            ans += (double)u/v;
        }
        ans=(double)ans/n;
        return ans;
    }
};