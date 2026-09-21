class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<int> prev(2, 0);
        vector<int> curr(2, 0);

        for(int i = n - 1; i >= 0; i--) {

            for(int buy = 1; buy >= 0; buy--) {

                if(buy) {
                    // Buy or Skip
                    curr[buy] = max(
                        -prices[i] + prev[0],
                        prev[buy]
                    );
                }
                else {
                    // Sell or Skip
                    curr[buy] = max(
                        prices[i] + prev[1],
                        prev[buy]
                    );
                }
            }

            prev = curr;
        }

        return prev[1];
    }
};