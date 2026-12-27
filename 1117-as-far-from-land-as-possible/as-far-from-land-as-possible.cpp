class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n=grid.size();
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    q.push({i,j});
                }
            }
        }
        if (q.empty() || q.size() == n * n) {
            return -1;
        }
        int dx[]={1,-1,0,0};
        int dy[]={0,0,1,-1};
        int distance=-1;
        while(!q.empty()){
            int sz=q.size();
            distance++;
            while(sz--){
                pair<int,int> node=q.front();
                q.pop();
                for(int d=0;d<4;d++){
                    int nx=node.first+dx[d];
                    int ny=node.second+dy[d];
                    if(nx>=0 && nx<n && ny>=0 && ny<n && grid[nx][ny]==0){
                        grid[nx][ny]=1;
                        q.push({nx,ny});
                    }
                }
            }
        }
        return distance;
    }
};