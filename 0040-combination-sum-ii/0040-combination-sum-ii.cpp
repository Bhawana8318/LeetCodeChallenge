class Solution {
public:
    void helper(vector<int>& nums, int start, int target,
                vector<int>& current, vector<vector<int>>& result) {
        if (target == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < nums.size(); i++) {
            // skip duplicates
            if (i > start && nums[i] == nums[i-1]) continue;
            if (nums[i] > target) break; // pruning

            current.push_back(nums[i]);
            helper(nums, i + 1, target - nums[i], current, result);
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end()); // sort once before recursion
        vector<vector<int>> result;
        vector<int> current;
        helper(candidates, 0, target, current, result);
        return result;
    }
};
