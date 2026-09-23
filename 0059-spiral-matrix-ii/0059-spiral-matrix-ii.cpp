class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n));

        int left = 0, right = n - 1;
        int top = 0, bottom = n - 1;
        int k = 1;

        while(left <= right && top <= bottom){

            // Top row: left -> right
            for(int col = left; col <= right; col++){
                matrix[top][col] = k++;
            }
            top++;

            // Right column: top -> bottom
            for(int row = top; row <= bottom; row++){
                matrix[row][right] = k++;
            }
            right--;

            // Bottom row: right -> left
            for(int col = right; col >= left; col--){
                matrix[bottom][col] = k++;
            }
            bottom--;

            // Left column: bottom -> top
            for(int row = bottom; row >= top; row--){
                matrix[row][left] = k++;
            }
            left++;
        }

        return matrix;
    }
};