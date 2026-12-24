class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool> vis(rooms.size(),false);
        queue<int> q;
        q.push(0);
        vis[0]=true;
        while(!q.empty()){
            int n=q.front();
            q.pop();
            if(rooms[n].size()!=0){
                for(int i=0;i<rooms[n].size();i++){
                    if(vis[rooms[n][i]]!=true){
                    q.push(rooms[n][i]);
                    vis[rooms[n][i]]=true;
                    }
                }
            }
            vis[n]=true;
        }
        for(int i=0;i<vis.size();i++){
            if(vis[i]==0){
                return false;
            }
        }
        return true;
    }
};