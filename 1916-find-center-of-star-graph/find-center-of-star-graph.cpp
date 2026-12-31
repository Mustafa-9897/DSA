class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // int n=edges.size();
        // vector<int>degree(n+2,0);
        // for(auto it:edges){
        //     int u=it[0],v=it[1];
        //     degree[u]++;
        //     degree[v]++;
        // }
        // for(int i=0;i<degree.size();i++){
        //     if(degree[i]==n) return i;
        // }
        // return 0;

        unordered_map<int,int>mpp;
        mpp[edges[0][0]]++;
        mpp[edges[0][1]]++;
        mpp[edges[1][0]]++;
        mpp[edges[1][1]]++;
        for(auto it:mpp){
            if(it.second>1) return it.first;
        }
        return 0;
    }
};