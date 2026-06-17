class Solution {
public :


void help(vector<int>& nums, int index, int target,
         vector<int>& current, vector<vector<int>>& result) {
    if (target == 0) {
        result.push_back(current);
        return;
    }
    if (index == nums.size() || target < 0) return;

    // include current element (can reuse, so index stays same)
    current.push_back(nums[index]);
    help(nums, index, target - nums[index], current, result);
    current.pop_back();

    // move to next element
    help(nums, index + 1, target, current, result);
}

vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> result;
    vector<int> current;
    help(candidates, 0, target, current, result);
    return result;
}
};