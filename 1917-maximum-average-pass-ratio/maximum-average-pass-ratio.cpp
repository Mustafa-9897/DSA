class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
        // greedily select the class that gives the most gain in the passratio,the gain in the passratio of a class decreses as we add more and more students to that class, so in each iteration just add one student to the class that gives the most gain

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
            // the gain in the passratio that we will get next time for this class , after adding the new student.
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