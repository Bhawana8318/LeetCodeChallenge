class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        queue<tuple<int,int,int>> q; // row, col, time
        int fresh = 0;

        // Step 1: collect rotten oranges
        for(int r=0; r<rows; r++) {
            for(int c=0; c<cols; c++) {
                if(grid[r][c] == 2) {
                    q.push({r, c, 0});
                } else if(grid[r][c] == 1) {
                    fresh++;
                }
            }
        }

        // Step 2: BFS
        int time = 0;
        vector<pair<int,int>> dirs = {{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty()) {
            auto [r, c, t] = q.front();
            q.pop();
            time = max(time, t);

            for(auto [dr, dc] : dirs) {
                int nr = r + dr, nc = c + dc;
                if(nr>=0 && nr<rows && nc>=0 && nc<cols && grid[nr][nc] == 1) {
                    grid[nr][nc] = 2;
                    fresh--;
                    q.push({nr, nc, t+1});
                }
            }
        }

        return fresh == 0 ? time : -1;
    }
};