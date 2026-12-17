class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0];
        int n=prices.size();
        int ans=0;
        for(int i=0;i<n;i++){
            if(prices[i]<buy) buy=prices[i];
            else if(prices[i]-buy>ans) ans=prices[i]-buy;
        }
        return ans;
    }
};
