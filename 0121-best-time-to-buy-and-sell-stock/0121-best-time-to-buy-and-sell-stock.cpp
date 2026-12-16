class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> a(prices.size(),0);
        int mx=0;

        for(int i=prices.size()-1;i>=0;i--){
            a[i]=mx;
            mx=max(prices[i],mx);
    }
    int ans=0;
    for(int i=0;i<prices.size();i++){
        ans=max(ans,a[i]-prices[i]);
    }
    return ans;
    }
};