class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        
        // Initial window sum of first k elements
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        
        int maxSum = sum;
        
        // Slide the window
        for (int i = k; i < n; i++) {
            sum += nums[i] - nums[i - k];  // add new, remove old
            maxSum = max(maxSum, sum);
        }
        
        return (double)maxSum / k;
    }
};
