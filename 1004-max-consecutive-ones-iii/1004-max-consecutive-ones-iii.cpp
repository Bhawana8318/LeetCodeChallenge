class Solution {
public:
    
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zerocnt = 0;
        int maxlen = 0;
      // Right pointer expands the window by moving through the array
        for (int right = 0; right < nums.size(); right++) {
     // If current element is 0, increment zerocount
            if (nums[right] == 0) {
                zerocnt++;
            }
             // If zero count exceeds k, move left pointer and adjust zerocount
            if (zerocnt > k) {
                // Check the element at nums[left] before leaving it behind
                if (nums[left] == 0) {
                    zerocnt--; // If it was a 0, we lose a zero
                }
                // Shrink the window from the left side
                left++; 
            }
            maxlen = max(maxlen, right - left + 1);
        }
        return maxlen;
    }
};