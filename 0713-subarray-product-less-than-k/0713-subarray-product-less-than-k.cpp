class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
       int mul = 1 , strt =0, end = 0, n = nums.size() , count = 0; 
  while(end < n) {
    mul *= nums[end];
    while(mul >= k && strt <= end){
        mul /= nums[strt];
        strt++;
    }
    count += 1 + (end- strt);
    end++;
  }
  return count;
    }
};