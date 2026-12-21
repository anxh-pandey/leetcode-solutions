class Solution {
public:
    int sol(vector<vector<int>>& vis,vector<vector<int>>& grid,int i,int j){
        queue<pair<int,int>> q;
        q.push({i,j});
        vis[i][j]=1;
        int ans=1;
        while(!q.empty()){
            i=q.front().first;
            j=q.front().second;
            q.pop();
            if(i>0 && grid[i-1][j]==1){
                if(vis[i-1][j]==0){
                    ans+=1;
                    q.push({i-1,j});
                    vis[i-1][j]=1;
                }
            }
            if(i<grid.size()-1 && grid[i+1][j]==1){
                if(vis[i+1][j]==0){
                    ans+=1;
                    q.push({i+1,j});
                    vis[i+1][j]=1;
                }
            }
            if(j>0 && grid[i][j-1]==1){
                if(vis[i][j-1]==0){
                    ans+=1;
                    q.push({i,j-1});
                    vis[i][j-1]=1;
                }
            }
            if(j<grid[0].size()-1 && grid[i][j+1]==1){
                if(vis[i][j+1]==0){
                    ans+=1;
                    q.push({i,j+1});
                    vis[i][j+1]=1;
                }
            }
        }
        return ans;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
     vector<vector<int>> vis(grid.size(),vector<int>(grid[0].size(),0));
     int ans=0;
     for(int i=0;i<grid.size();i++){
        for(int j=0;j<grid[i].size();j++){
            if(vis[i][j]==0 && grid[i][j]==1){
                ans = max(ans,sol(vis,grid,i,j));
            }
        }
     }
     return ans;   
    }
};