class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        int l = 0, r = n - 1;

        // Find the first occurrence of target
        while (l < r) {
            int mid = l + (r - l) / 2;

            if (nums[mid] >= target) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }

        vector<int> a;

        // Collect all matching indices
        if (n > 0 && nums[l] == target) {
            while (l < n && nums[l] == target) {
                a.push_back(l);
                l++;
            }
        }

        return a;
    }
};