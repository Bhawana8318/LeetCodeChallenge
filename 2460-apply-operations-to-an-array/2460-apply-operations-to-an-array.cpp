class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n = nums.size();
        
        // Step 1: Apply operations
        for(int i = 0; i < n - 1; i++) {   // loop till n-2
            if(nums[i] == nums[i+1]) {
                nums[i] *= 2;      // double current
                nums[i+1] = 0;     // set next to zero
            }
        }
        
        // Step 2: Shift all zeros to the end (swap-based)
        int lastNonZero = 0;
        for(int i = 0; i < n; i++) {
            if(nums[i] != 0) {
                swap(nums[lastNonZero], nums[i]);
                lastNonZero++;
            }
        }
        
        return nums;
    }
};
