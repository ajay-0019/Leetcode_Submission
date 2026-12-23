class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<vector<int>> adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j && isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        vector<bool> visited(n);
        queue<int> q;
        int ans=0;
        for(int i=0;i<n;i++){
            if(visited[i]){
                continue;
            }
            q.push(i);
            visited[i]=true;
            while(!q.empty()){
                int front=q.front();
                q.pop();
                for(int x:adj[front]){
                    if(!visited[x]){
                        visited[x]=true;
                        q.push(x);
                    }
                }
            }
            ans++;
        }
        return ans;
    }
};