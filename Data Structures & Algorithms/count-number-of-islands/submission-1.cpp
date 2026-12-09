class Solution {
public:
    void bfs(vector<vector<char>> &grid,int i,int j){
        int n=grid.size();
        int m=grid[0].size();
        grid[i][j]='0';
        queue<pair<int,int>> q;
        q.push({i,j});
        while(!q.empty()){
            auto p=q.front();
            q.pop();
            int x=p.first;
            int y=p.second;
            int dx[]={-1,1,0,0};
            int dy[]={0,0,-1,1};
            for(int k=0;k<4;k++){
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx>=0 && ny>=0 && nx<n && ny<m && grid[nx][ny]=='1'){
                    q.push({nx,ny});
                    grid[nx][ny]='0';
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    bfs(grid,i,j);
                }
            }
        }
        return cnt;
    }
};
