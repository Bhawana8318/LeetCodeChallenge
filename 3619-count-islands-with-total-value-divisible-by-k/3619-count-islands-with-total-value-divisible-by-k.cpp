
class Solution {
public:
    int m, n;

    long long dfs(vector<vector<int>>& grid, int i, int j) {
        // Base case: out of bounds or water/already visited
        if (i < 0 || i >= m || j < 0 || j >= n ||
            grid[i][j] == 0) {
            return 0;
        }

        // Store current cell value
        long long sum = grid[i][j];

        // Mark as visited
        grid[i][j] = 0;

        // Explore four directions
        sum += dfs(grid, i + 1, j); // Down
        sum += dfs(grid, i - 1, j); // Up
        sum += dfs(grid, i, j + 1); // Right
        sum += dfs(grid, i, j - 1); // Left

        return sum;
    }

    int countIslands(vector<vector<int>>& grid, int k) {
        m = grid.size();
        n = grid[0].size();

        int count = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // Start DFS for each unvisited island
                if (grid[i][j] > 0) {
                    long long sum = dfs(grid, i, j);

                    // Check divisibility by k
                    if (sum % k == 0) {
                        count++;
                    }
                }
            }
        }

        return count;
    }
};
