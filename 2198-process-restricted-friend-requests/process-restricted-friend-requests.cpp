class DisjointSet{
public:
    vector<int>parent,size;
    DisjointSet(int n){
        parent.resize(n+1,0);
        size.resize(n+1,1);
        for(int i=0;i<=n;i++){
            parent[i]=i;
        }
    }
    int findUP(int node){
        if(parent[node]==node) return node;
        return parent[node]=findUP(parent[node]);
    }
    void UnionBySize(int u,int v){
        int UPu=findUP(u);
        int UPv=findUP(v);
        if(UPu==UPv) return;
        if(size[UPv]>size[UPu]){
            parent[UPu]=UPv;
            size[UPv] += size[UPu];
        }
        else{
            parent[UPv]=UPu;
            size[UPu] += size[UPv];
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        DisjointSet ds(n);
        vector<bool>ans;
        for(auto it:requests){
            int u=it[0],v=it[1];
            bool flag=true;
            int UPu=ds.findUP(u);
            int UPv=ds.findUP(v);

            if(UPu!=UPv){
                for(auto it:restrictions){
                    int upu=ds.findUP(it[0]);
                    int upv=ds.findUP(it[1]);
                    if(UPu==upu && UPv==upv || UPu==upv && UPv==upu){
                        flag=false;
                        break;
                    }
                }
            }
            if(flag==true){
                ds.UnionBySize(u,v);
            }
            ans.push_back(flag);
        }
        return ans;
    }
};