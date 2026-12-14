class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        long long  n = matrix.size();
        long long  m = matrix[0].size();

        long long low =0, high=m-1;
        

        while(low<n && high>=0){
           
            if(matrix[low][high] == target){
                return true;
            }
            else if(matrix[low][high]> target){
                high--;
            }
            else {
                low++;
            }
        }
        return false;
    }
};