class Solution {
public:
    void bfs(vector<vector<int>> &heights, vector<vector<int>> &vis,queue<pair<int,int>>q){
        int n=heights.size();
        int m=heights[0].size();
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};
        while(!q.empty()){
            auto [x,y]=q.front();
            q.pop();
            for(int k=0;k<4;k++){
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx>=0 && nx<n && ny>=0 && ny<m && !vis[nx][ny]){
                    if(heights[nx][ny]>=heights[x][y]){
                        vis[nx][ny]=1;
                        q.push({nx,ny});
                    }
                }
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> ls;
        int n=heights.size();
        int m=heights[0].size();
        queue<pair<int,int>> q1,q2;
        vector<vector<int>> pac(n,vector<int>(m,0));
        vector<vector<int>> atl(n,vector<int>(m,0));
        //pacific adjacent cells to be pushed
        for(int i=0;i<n;i++){
            q1.push({i,0});
            pac[i][0]=1;
        }
        for(int j=0;j<m;j++){
            q1.push({0,j});
            pac[0][j]=1;
        }
        //atlantic adjacent cells to be pushed
        for(int i=0;i<n;i++){
            q2.push({i,m-1});
            atl[i][m-1]=1;
        }
        for(int j=0;j<m;j++){
            q2.push({n-1,j});
            atl[n-1][j]=1;
        }
        bfs(heights,pac,q1);
        bfs(heights,atl,q2);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pac[i][j] && atl[i][j]){
                    ls.push_back({i,j});
                }
            }
        }
        return ls;
    }
};
