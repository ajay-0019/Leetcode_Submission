class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distance) {
        vector<vector<vector<int>>> adj(n);
        for(auto edge:edges){
            adj[edge[0]].push_back({edge[1],edge[2]});
            adj[edge[1]].push_back({edge[0],edge[2]});
        }
        vector<int> count(n,0);
        for(int i=0;i<n;i++){
            priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
            q.push({0,i});
            vector<int> dist(n,INT_MAX);
            dist[i]=0;
            while(!q.empty()){
                auto [weight,node]=q.top();
                q.pop();
                if (weight > dist[node]) continue;
                for(auto neighbor:adj[node]){
                    int newdist=weight+neighbor[1];
                    if(newdist>distance){
                        continue;
                    }
                    if(newdist<dist[neighbor[0]]){
                        dist[neighbor[0]]=newdist;
                        q.push({newdist,neighbor[0]});
                    }
                }
            }
            for (int j = 0; j < n; j++) {
                if (i != j && dist[j] != INT_MAX) {
                    count[i]++;
                }
            }

        }
        int mini=INT_MAX;
        int ans=-1;
        for(int i=0;i<n;i++){
            if(count[i]<=mini){
                mini=count[i];
                ans=i;
            }
        }
        return ans;
    }
};