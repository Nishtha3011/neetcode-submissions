class Solution {
public:
    bool dfs(int node,vector<int> &vis,vector<int> &pathvis,vector<vector<int>> &adj){
        pathvis[node]=1;
        vis[node]=1;
        for(int it : adj[node]){
            if(!vis[it]){
                if(dfs(it,vis,pathvis,adj)){
                    return true;
                }
            }
            else if(pathvis[it]){
                return true;
            }
        }
        pathvis[node]=0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        const int n= numCourses;
        vector<vector<int>> adj(n);
        for(auto it: prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n,0);
        vector<int> pathvis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,vis,pathvis,adj)){
                    return false;
                }
            }
        }
        return true;
    }
};
