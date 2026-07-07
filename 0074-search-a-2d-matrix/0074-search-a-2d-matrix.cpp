class Solution {
public:
    bool searchMatrix(std::vector<std::vector<int>>& matrix, int target) {
        // Handle empty matrix edge case
        if (matrix.empty() || matrix[0].empty()) return false;

        // Loop through every single row
        for (int i = 0; i < matrix.size(); i++) {
            // Loop through every single column in that row
            for (int j = 0; j < matrix[i].size(); j++) {
                if (matrix[i][j] == target) {
                    return true; // Target found!
                }
            }
        }

        return false; // Target not found after checking every cell
    }
};