class Solution {
public:
    int maximumScore(int a, int b, int c) {
        priority_queue<int>pq;
        pq.push(a);pq.push(b);pq.push(c);
        int ans=0;
        while(true){
            int maxi1=pq.top();
            pq.pop();
            int maxi2=pq.top();
            pq.pop();
            if(maxi2==0) break;
            maxi1--;
            maxi2--;
            ans++;
            pq.push(maxi1);pq.push(maxi2);
        }
        return ans;
    }
};