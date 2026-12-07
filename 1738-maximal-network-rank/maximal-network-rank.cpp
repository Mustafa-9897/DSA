class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        // core idea : rank(u,v) = degree[u]+degree[v]-(directly_connected(u,v)?1:0)

        vector<vector<int>>adj(n,vector<int>(n,0));
        vector<int>degree(n,0);

        for(auto it:roads){
            int u=it[0],v=it[1];
            degree[u]++;
            degree[v]++;

            adj[u][v]=1;
            adj[v][u]=1;
        }

        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                maxi=max(maxi,degree[i]+degree[j]-adj[i][j]);
            }
        }
        return maxi;
    }
};