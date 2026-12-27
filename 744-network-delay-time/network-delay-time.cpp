class Solution {
public:
    int networkDelayTime(vector<vector<int>>& mat, int n, int k) {
        vector<vector<pair<int,int>>> times(n+1);
        for(auto edge:mat){
            times[edge[0]].push_back({edge[1],edge[2]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        q.push({0,k});
        vector<int> dist(n+1,INT_MAX);
        dist[k]=0;
        while(!q.empty()){
            auto [weight,node]=q.top();
            q.pop();
            if (weight > dist[node]) continue;
            for(auto neighbor:times[node]){
                int nextnode=neighbor.first;
                int newDist=weight+neighbor.second;
                if(newDist<dist[nextnode]){
                    dist[nextnode]=newDist;
                    q.push({newDist,nextnode});
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            if(dist[i]==INT_MAX){
                return -1;
            }
            ans=max(ans,dist[i]);
        }
        return ans;
    }
};