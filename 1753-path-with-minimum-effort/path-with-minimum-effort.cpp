class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        int dr[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>q;
        q.push({0,0,0});
        vector<vector<int>> dist(n,vector<int>(m,1e9));
        dist[0][0]=0;
        while(!q.empty()){
            auto front=q.top();
            int weight=front[0],x=front[1],y=front[2];
            q.pop();
            if (weight > dist[x][y]) continue;
            if(x==n-1 && y==m-1){
                return weight;
            }
            for(int i=0;i<4;i++){
                int nx=x+dr[i][0];
                int ny=y+dr[i][1];
                if(nx>=0 && nx<n && ny>=0 && ny<m ){
                    int neweffort=max(weight,abs(heights[nx][ny]-heights[x][y]));
                    if(neweffort<dist[nx][ny]){
                        dist[nx][ny]=neweffort;
                        q.push({neweffort,nx,ny});
                    }
                }
            }
        }
        return dist[n-1][m-1];
    }
};