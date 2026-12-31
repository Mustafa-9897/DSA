class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>degree(n+2,0);
        for(auto it:edges){
            int u=it[0],v=it[1];
            degree[u]++;
            degree[v]++;
        }
        for(int i=0;i<degree.size();i++){
            if(degree[i]==n) return i;
        }
        return 0;
    }
};