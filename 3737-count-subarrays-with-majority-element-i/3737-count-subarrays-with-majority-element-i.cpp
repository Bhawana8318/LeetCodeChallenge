class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> prefix(n+1, 0);

        // Build prefix sum of target occurrences
        for (int i = 0; i < n; i++) {
            prefix[i+1] = prefix[i] + (nums[i] == target ? 1 : 0);
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                int countTarget = prefix[j+1] - prefix[i];
                int length = j - i + 1;
                if (2 * countTarget > length) ans++;
            }
        }
        return ans;
    }
};
