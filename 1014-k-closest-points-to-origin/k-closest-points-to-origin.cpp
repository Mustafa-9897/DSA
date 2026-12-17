class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>pq;

        for(int i=0;i<points.size();i++){
            int x=points[i][0],y=points[i][1];
            long long dist=(long long)x*x+(long long)y*y;
            pq.push({dist,i});
        }

        vector<vector<int>>ans;
        for(int i=0;i<k;i++){
            auto it=pq.top();
            pq.pop();
            ans.push_back(points[it.second]);
        }

        return ans;
    }
};