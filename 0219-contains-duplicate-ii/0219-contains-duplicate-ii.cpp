class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_set<int> window; // sliding window set
        int i = 0; // left pointer
        int j = 0; // right pointer

        while (j < n) {
            // Step 1: If window size exceeds k, shrink from left
            if (j - i > k) {
                window.erase(nums[i]); // remove oldest element
                i++;
            }

            // Step 2: Check if current element already exists in window
            if (window.find(nums[j]) != window.end()) {
                return true; // found duplicate within k distance
            }

            // Step 3: Insert current element into window
            window.insert(nums[j]);

            // Step 4: Move right pointer forward
            j++;
        }

        // No duplicates found within k distance
        return false;
    }
};
