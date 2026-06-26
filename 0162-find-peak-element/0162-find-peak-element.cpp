class Solution {
public:
    
    int findPeakElement(vector<int>& nums) {
        int low = 0, high = nums.size() - 1;
        while (low < high) {
            int mid = (low + high) / 2;
 // If mid element is greater than next
            if (nums[mid] > nums[mid + 1]) {  // Move to left half
                high = mid;
            } else {             
                low = mid + 1; //// Move to right half
            }
        }
        return low;
    }
};