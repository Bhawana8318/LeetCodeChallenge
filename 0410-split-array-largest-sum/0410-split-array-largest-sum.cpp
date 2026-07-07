class Solution {
public:
    
    bool canSplit(vector<int>& nums, int k, long long mid) {
        long long sum = 0;
        int count = 1;
        
        for (int num : nums) {
            // If adding the next number exceeds our target 'mid', we MUST cut and start a new subarray
            if (sum + num > mid) {
                sum = num;
                count++; // Increment the number of subarrays used
                if (count > k) return false; 
            } else {
                sum += num; 
            }
        }
        return true; // If we finish without exceeding 'k', then 'mid' is a valid maximum sum
    }

    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0LL);
        while (low < high) {
            long long mid = (low + high) / 2;
            
            // --- HOW CANSPLIT AFFECTS SPLITARRAY ---
            if (canSplit(nums, k, mid)) {
                // If TRUE: 'mid' is a valid answer! But we want the SMALLEST possible answer.
                // So, discard the right half and look for a smaller maximum sum.
                high = mid; 
            } else {
                low = mid + 1; 
            }
        }
        return low; // 'low' will hold the absolute best (minimum possible) maximum subarray sum
    }
};