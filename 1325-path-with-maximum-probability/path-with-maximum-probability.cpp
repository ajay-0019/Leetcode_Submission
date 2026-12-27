class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<double,double>>> adj(n);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back({edges[i][1],succProb[i]});
            adj[edges[i][1]].push_back({edges[i][0],succProb[i]});
        }
        priority_queue<pair<double,int>> q;
        q.push({1,start_node});
        vector<double> dist(n,INT_MIN);
        while(!q.empty()){
            auto [weight,node]=q.top();
            q.pop();
            for(auto neighbor:adj[node]){
                double newdist=weight*neighbor.second;
                if(newdist>dist[neighbor.first]){
                    dist[neighbor.first]=newdist;
                    q.push({newdist,neighbor.first});
                }
            }
        }
        if(dist[end_node]==INT_MIN){
            return 0;
        }
        return dist[end_node];
    }
};