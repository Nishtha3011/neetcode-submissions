class Solution {
public:
    int bfs(vector<vector<int>> & grid,int i,int j){
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        q.push({i,j});
        grid[i][j]=0;
        int area=1;
        while(!q.empty()){
            int dx[]={-1,1,0,0,};
            int dy[]={0,0,-1,1};
            auto p=q.front();
            q.pop();
            int x=p.first;
            int y=p.second;
            for(int k=0;k<4;k++){
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx>=0 && nx<n && ny>=0 && ny<m && grid[nx][ny]==1){
                    area++;
                    grid[nx][ny]=0;
                    q.push({nx,ny});
                }
            }
        }
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int area=bfs(grid,i,j);
                    maxi=max(maxi,area);
                }
            }
        }
        return maxi;
    }
};
