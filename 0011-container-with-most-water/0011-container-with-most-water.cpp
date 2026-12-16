class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans=0;
        int l=0,h=height.size()-1;
        while(l<h){
            int a;
            int b=h-l;
            a=min(height[l],height[h])*b;
            ans=max(ans,a);
            if(height[l]<height[h]){
                l+=1;
            }
            else{
                h-=1;
            }
        }
        return ans;
    }
};