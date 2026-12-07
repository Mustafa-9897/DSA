class Solution {
public:
    long long maxScore(int n, vector<vector<int>>& edges) {
        long long sum = 1LL*n*(n+1)*(2*n+1)/6;

        // means a cycle
        if(edges.size()==n){
            return sum-(2*n-1)+2;
        }

        // no cycle, just a simple path
        return sum-(2*n-1);
    }
};