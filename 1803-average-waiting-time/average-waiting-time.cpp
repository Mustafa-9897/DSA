class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
        double ans=0;
        double cnt=0;
        int time=0;
        double n=customers.size();
        for(int i=0;i<n;i++){
            int st=customers[i][0];
            int t=customers[i][1];
            time=max(time,st);
            cnt = time+t;
            time=cnt;
            ans += cnt-st;
        }
        return ans/n;
    }
};