class Solution {
public:
    void solve(vector<vector<char>>& board) {
       int n=board.size();
       int m=board[0].size();
       queue<pair<int,int>> q;
       int dx[]={-1,1,0,0};
       int dy[]={0,0,-1,1};
       //top
       for(int i=0;i<n;i++){
        if(board[i][0]=='O'){
            board[i][0]='T';
            q.push({i,0});
        }
       }
       //bottom
       for(int i=0;i<n;i++){
        if(board[i][m-1]=='O'){
            board[i][m-1]='T';
            q.push({i,m-1});
        }
       }
       //left
       for(int j=0;j<m;j++){
        if(board[0][j]=='O'){
            board[0][j]='T';
            q.push({0,j});
        }
       }
        //right
        for(int j=0;j<m;j++){
            if(board[n-1][j]=='O'){
                board[n-1][j]='T';
                q.push({n-1,j});
            }
        }
        while(!q.empty()){
            auto [x,y]=q.front();
            q.pop();
            for(int k=0;k<4;k++){
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx>=0 && nx<n && ny>=0 && ny<m && board[nx][ny]=='O'){
                    board[nx][ny]='T';
                    q.push({nx,ny});
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }
                else if(board[i][j]=='T'){
                    board[i][j]='O';
                }
            }
        }
    }
};
