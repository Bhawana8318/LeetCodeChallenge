#include <vector>
#include <algorithm>

class Solution {
public:
    int maxFrequency(std::vector<int>& nums, int k) {
        std::sort(nums.begin(), nums.end());
        
        long long currentSum = 0;
        int maxFreq = 0;
        int left = 0;
        
        for (int right = 0; right < nums.size(); ++right) {
            currentSum += nums[right];
            
            // Check if cost to change all window elements to nums[right] exceeds k
            // Cost = (target * window_size) - current_sum
            while ((long long)nums[right] * (right - left + 1) - currentSum > k) {
                currentSum -= nums[left];
                left++;
            }
            
            maxFreq = std::max(maxFreq, right - left + 1);
        }
        
        return maxFreq;
    }
};