class Solution {
public:
    int sol(vector<vector<int>>& ic,vector<vector<int>>& adj,vector<bool>& vis,int i){
        queue<int> q;
        q.push(i);
        vis[i]=true;
        while(!q.empty()){
            int a=q.front();
            q.pop();
            for(int x:adj[a]){
                if(vis[x]==false){
                    q.push(x);
                    vis[x]=true;
                }
            }
        }
        return 1;
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        vector<vector<int>> adj(isConnected.size());
        vector<bool> vis(isConnected.size(),false);
        for(int i=0;i<isConnected.size();i++){
            for(int j=0;j<isConnected[i].size();j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        // for(int i=0;i<adj.size();i++){
        //     for(int x:adj[i]){
        //         cout<<x;
        //     }
        //     cout<<" ";
        // }
        int ans=0;
        for(int i=0;i<vis.size();i++){
           if(vis[i]==false){
            ans += sol(isConnected,adj,vis,i);
           }
        }
        return ans;
    }
};