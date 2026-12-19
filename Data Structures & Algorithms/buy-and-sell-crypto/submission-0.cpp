class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int bestbuy=prices[0];
        int profit=0;
        for(int i=0;i<prices.size();i++){
            if(bestbuy<prices[i]){
                profit = max(profit,prices[i]-bestbuy);
            }
            bestbuy = min(bestbuy,prices[i]);
        }
        return profit;
    }
};
