
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);

        int minPrice = INT_MAX;

        // Count frequency of each factor
        for (auto &item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        // Calculate total items divisible by each factor
        vector<int> gain(n + 1, 0);

        for (int i = n; i >= 1; i--) {
            gain[i] = freq[i];

            for (int j = i * 2; j <= n; j += i) {
                gain[i] += freq[j];
            }
        }

        // Store beneficial purchases: price and available bonus copies
        vector<pair<int, int>> candidates;

        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];

            int freeItems = gain[factor] - 1;

            if (freeItems > 0 && price < 2LL * minPrice) {
                candidates.push_back({price, freeItems});
            }
        }

        // Sort by price
        sort(candidates.begin(), candidates.end());

        long long ans = 0;

        // Buy items giving 2 copies per purchase
        for (auto &[price, count] : candidates) {
            long long take = min(
                (long long)count,
                (long long)budget / price
            );

            budget -= take * price;
            ans += take * 2;
        }

        // Spend remaining budget on cheapest items
        ans += budget / minPrice;

        return (int)ans;
    }
};
