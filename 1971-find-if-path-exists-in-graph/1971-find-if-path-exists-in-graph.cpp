class Solution {
public:
    bool sol(vector<vector<int>>& adj,int source, int destination,vector<bool>& vis){
        queue<int> q;
        q.push(source);
        vis[source]=true;
        while(!q.empty()){
            int c = q.front();
            q.pop();
            if(c==destination){
                return true;
            }
            for(int x:adj[c]){
                if(vis[x]==false){
                    q.push(x);
                    vis[x]=true;
                }
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        vector<bool> vis(n,false);
        for(int i=0;i<edges.size();i++){
            int u= edges[i][0];
            int v= edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return sol(adj,source,destination,vis);
    }
};