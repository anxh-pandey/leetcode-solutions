class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> temp(1e6,0);
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                temp[edges[i][j]]+=1;
                if(temp[edges[i][j]]>1){
                    return edges[i][j];
                }
            }
        }
        return 0;
    }
};