class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        vector<int> diff(n+1, 0);

        // Apply difference array technique
        for (auto &q : queries) {
            int l = q[0], r = q[1];
            diff[l] += 1;
            if (r + 1 < n) diff[r+1] -= 1;
        }

        // Build prefix sum of diff
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            if (nums[i] > curr) return false; // not enough decrements
        }
        return true;
    }
};
