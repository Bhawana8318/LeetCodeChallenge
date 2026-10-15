
class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();

        int left = matrix[0][0];
        int right = matrix[n - 1][n - 1];

        while (left<=right) {
            int mid = left + (right - left) / 2;

            // Count how many elements are <= mid
            int count = 0;

            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (matrix[i][j] <= mid) {
                        count++;
                    }
                }
            }

            if (count < k) {
                 left=mid+1;
            
            } else {
               right = mid-1 ;
            }
        }

        return left;
    }
};
