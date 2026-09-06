
class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int mx = INT_MIN;
            int mn = INT_MAX;

            // compute max from 0..i
            for (int j = 0; j <= i; j++) {
                mx = max(mx, nums[j]);
            }

            // compute min from i..n-1
            for (int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
            }

            int instability = mx - mn;
            if (instability <= k) return i;
        }
        return -1;
    }
};
