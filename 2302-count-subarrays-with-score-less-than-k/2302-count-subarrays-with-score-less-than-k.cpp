class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long sum = 0, count = 0;
        int strt = 0;
        for(int end = 0; end < nums.size(); end++) {
            sum += nums[end];
            while(sum * (end - strt + 1) >= k) {
                sum -= nums[strt];
                strt++;
            }
            count += (end - strt + 1);
        }
        return count;
    }
};
