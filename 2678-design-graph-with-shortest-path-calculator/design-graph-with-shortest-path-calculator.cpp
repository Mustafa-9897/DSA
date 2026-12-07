class Graph {
public:
    vector<vector<pair<int,int>>>adj;
    int N;
    Graph(int n, vector<vector<int>>& edges) {
        N=n;
        //vector<vector<pair<int,int>>>adj(N);
        adj.resize(N);
        for(auto it:edges){
            int u=it[0],v=it[1],cost=it[2];
            adj[u].push_back({v,cost});
        }
    }
    
    void addEdge(vector<int> edge) {
        adj[edge[0]].push_back({edge[1],edge[2]});
    }
    
    int shortestPath(int node1, int node2) {
        vector<int>dist(N,INT_MAX);
        vector<int>vis(N,0);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,node1});
        dist[node1]=0;
        vis[node1]=1;
        while(!pq.empty()){
            int node=pq.top().second;
            int d=pq.top().first;
            pq.pop();
            if(d>dist[node]) continue;
            for(auto it:adj[node]){
                int adjnode=it.first;
                int wt=it.second;
                if(!vis[adjnode]){
                    if(dist[adjnode]>wt+d){
                        dist[adjnode]=wt+d;
                        pq.push({wt+d,adjnode});
                    }
                }
            }
        }
        if(dist[node2]==INT_MAX) return -1;
        return dist[node2];
    }
};

/**
 * Your Graph object will be instantiated and called as such:
 * Graph* obj = new Graph(n, edges);
 * obj->addEdge(edge);
 * int param_2 = obj->shortestPath(node1,node2);
 */