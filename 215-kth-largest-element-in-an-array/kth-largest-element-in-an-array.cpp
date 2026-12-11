class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>pq;
        for(auto it:nums){
            pq.push(it);
        }
        int cnt=1;
        while(!pq.empty()){
            if(cnt==k){
                return pq.top();
            }
            pq.pop();
            cnt++;
        }
        return 0;
    }
};