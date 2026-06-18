class Solution {
public:
    void backtrack(vector<int>& nums, int start, vector<vector<int>>& ans) {
        if (start == nums.size()) {
            ans.push_back(nums);
            return;
        }
        unordered_set<int> seen; // track duplicates at this level
        for (int i = start; i < nums.size(); i++) {
            if (seen.count(nums[i])) continue; // skip duplicate choice
            seen.insert(nums[i]);

            swap(nums[start], nums[i]);        // fix nums[i] at position start
            backtrack(nums, start + 1, ans);   // recurse
            swap(nums[start], nums[i]);        // backtrack
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end()); // sort first
        backtrack(nums, 0, ans);
        return ans;
    }
};
