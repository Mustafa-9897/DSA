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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>idx;

        int n=s.size();
        DisjointSet ds(n);
        for(auto it:pairs){
            int u=it[0];
            int v=it[1];
            if(ds.findUP(u)!=ds.findUP(v)){
                ds.UnionBySize(u,v);
            }
        }

        for(int i=0;i<n;i++){
            int parent=ds.findUP(i);
            idx[parent].push_back(i);
        }
        string ans(n,'a');
        for(auto it:idx){
            vector<int>indices=it.second;
            vector<char>ch;
            for(auto it:indices){
                ch.push_back(s[it]);
            }
            sort(indices.begin(),indices.end());
            sort(ch.begin(),ch.end());
            for(int i=0;i<ch.size();i++){
                ans[indices[i]]=ch[i];
            }
        }
        return ans;
    }
};