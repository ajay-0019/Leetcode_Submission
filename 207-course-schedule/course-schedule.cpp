class Solution {
public:
    bool dfs(int node,vector<vector<int>> &adj,vector<bool> &visited,vector<bool> &dfsvis){
        visited[node]=true;
        dfsvis[node]=true;
        for(auto neighbor:adj[node]){
            if(!visited[neighbor]){
                if(dfs(neighbor,adj,visited,dfsvis)){
                    return true;
                }
            }else if(dfsvis[neighbor]){
                return true;
            }
        }
        dfsvis[node]=false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto edge:prerequisites){
            int u=edge[0];
            int v=edge[1];
            adj[v].push_back(u);
        }
        vector<bool> visited(numCourses);
        vector<bool> dfsvis(numCourses);
        for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                if(dfs(i,adj,visited,dfsvis)){
                    return false;
                }
            }
        }
        return true;
    }
};