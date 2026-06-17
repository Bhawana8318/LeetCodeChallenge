class Solution {
public:
    void helper(int k, int n, int start,
                vector<int>& current, vector<vector<int>>& result) {
        // ✅ Base case: found valid combination
        if (current.size() == k && n == 0) {
            result.push_back(current);
            return;
        }

        // Stop if too many numbers or sum exceeded
        if (current.size() > k || n < 0) return;

        // 🔁 Try numbers from 'start' to 9
        for (int i = start; i <= 9; i++) {
            current.push_back(i);                 // choose i
            helper(k, n - i, i + 1, current, result); // recurse with next number
            current.pop_back();                   // backtrack
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> result;
        vector<int> current;
        helper(k, n, 1, current, result);
        return result;
    }
};
