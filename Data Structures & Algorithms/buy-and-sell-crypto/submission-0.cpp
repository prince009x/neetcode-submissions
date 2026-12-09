class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res = 0;
        for(int i =0 ; i<prices.size();i++){
            int buyingprice = prices[i];
            for(int j = i+1 ; j<prices.size();j++){
                int sellingprice = prices[j];
                int profit = sellingprice - buyingprice;
                 res = max(res, profit);
            }
        }
        return res;

    }

};
