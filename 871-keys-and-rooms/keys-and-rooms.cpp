class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        int total=0;
        queue<int> q;
        q.push(0);
        vector<bool> visited(n);
        visited[0]=true;
        while(!q.empty()){
            int room=q.front();
            total++;
            q.pop();
            for(int neighbor:rooms[room]){
                if(!visited[neighbor]){
                    visited[neighbor]=true;
                    q.push(neighbor);
                }
            }
        }
        return total==n;
    }
};