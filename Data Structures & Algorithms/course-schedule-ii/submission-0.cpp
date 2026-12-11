class Solution {
public:
    bool dfs(int node,vector<int> &vis,vector<int> &pathvis,vector<vector<int>> &adj,vector<int> &order){
        vis[node]=1;
        pathvis[node]=1;
        for(auto it: adj[node]){
            if(!vis[it]){
                if(!dfs(it,vis,pathvis,adj,order)){
                    return false;
                }
            }
            else if(pathvis[it]){
                return false;
            }
        }
        pathvis[node]=0;
        order.push_back(node);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>> adj(n);
        for(auto it: prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n,0);
        vector<int> pathvis(n,0);
        vector<int> order;
        vector<int> empty;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(!dfs(i,vis,pathvis,adj,order)){
                    return {};
                }
            }
        }
        reverse(order.begin(),order.end());
        return order;

    }
};
