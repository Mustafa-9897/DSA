// class DisjointSet{
// public:
//     vector<int>parent,size;
//     DisjointSet(int n){
//         parent.resize(n+1,0);
//         size.resize(n+1,1);
//         for(int i=0;i<=n;i++){
//             parent[i]=i;
//         }
//     }
//     int findUP(int node){
//         if(parent[node]==node) return node;
//         return parent[node]=findUP(parent[node]);
//     }
//     void UnionBySize(int u,int v){
//         int UPu=findUP(u);
//         int UPv=findUP(v);
//         if(UPu==UPv) return;
//         if(size[UPv]>size[UPu]){
//             parent[UPu]=UPv;
//             size[UPv] += size[UPu];
//         }
//         else{
//             parent[UPv]=UPu;
//             size[UPu] += size[UPv];
//         }
//     }
// };
class Solution {
public:
    int intersect(vector<int>&a,vector<int>&b){
        vector<int>frqa(101,0);
        vector<int>frqb(101,0);
        int ans=0;
        for(int i=0;i<a.size();i++){
            frqa[a[i]]++;
            frqb[b[i]]++;
        }
        for(int i=0;i<frqa.size();i++){
            if(frqa[i]>=1 && frqb[i]>=1) ans++;
        }
        return ans;
    }

    void dfs(int node,vector<vector<int>>&adj,vector<int>&vis){
        vis[node]=1;
        for(auto it:adj[node]){
            if(!vis[it]){
                dfs(it,adj,vis);
            }
        }
    }
    int numberOfComponents(vector<vector<int>>& properties, int k) {
        int n=properties.size(),m=properties[0].size();
        //DisjointSet ds(n);

        vector<vector<int>>adj(n);

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int distinctInt=intersect(properties[i],properties[j]);
                if(distinctInt>=k){
                    // if(ds.findUP(i)!=ds.findUP(j)){
                    //     ds.UnionBySize(i,j);
                    // }
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        // int ans=0;
        // for(int i=0;i<n;i++){
        //     if(ds.findUP(i)==i){
        //         ans++;
        //     }
        // }

        int ans=0;
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                ans++;
                dfs(i,adj,vis);
            }
        }
        return ans;
    }
};