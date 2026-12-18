class Solution {
public:
    int maximumScore(int a, int b, int c) {
        priority_queue<int,vector<int>,greater<int>>pq;
        pq.push(a);
        pq.push(b);pq.push(c);
        int ans=0;
        while(true){
            int mini1=pq.top();
            pq.pop();
            int mini2=pq.top();
            pq.pop();
            if(mini2<=0) break;
            int mini3=pq.top();
            pq.pop();
            mini2--;
            mini3--;
            ans++;
            pq.push(mini1);pq.push(mini2);pq.push(mini3);
        }
        return ans;
    }
};