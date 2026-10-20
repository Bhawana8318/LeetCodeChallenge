
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted(nums.begin(), nums.end());
        sort(sorted.begin(), sorted.end());

        // Precompute prefix max, suffix min, and descent counts
        vector<int> prefMax(n), suffMin(n), prefDrop(n);
        prefMax[0] = nums[0];
        for (int i = 1; i < n; i++) prefMax[i] = max(prefMax[i-1], nums[i]);
        suffMin[n-1] = nums[n-1];
        for (int i = n-2; i >= 0; i--) suffMin[i] = min(suffMin[i+1], nums[i]);
        for (int i = 1; i < n; i++) prefDrop[i] = prefDrop[i-1] + (nums[i] < nums[i-1]);

        auto checkBlock = [&](int l, int r) {
            // Block [l..r] is sortable if at most one descent
            int drops = prefDrop[r] - (l ? prefDrop[l] : 0);
            if (nums[l] < nums[r] && drops > 0) return false;
            if (nums[l] > nums[r] && drops > 1) return false;
            return true;
        };

        int ans = 0;
        for (int k = 1; k <= n; k++) {
            if (n % k != 0) continue;
            bool ok = true;
            for (int i = 0; i < n; i += k) {
                if (!checkBlock(i, i+k-1)) { ok = false; break; }
                if (i+k < n && prefMax[i+k-1] > suffMin[i+k]) { ok = false; break; }
            }
            if (ok) ans += k;
        }
        return ans;
    }
};
