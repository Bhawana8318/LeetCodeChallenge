class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_map<int, int> cnt;
        int k = 0;

        for (int num : nums) {
            cnt[num]++;
            if (cnt[num] <= 2) {
                nums[k] = num;
                k++;
            }
        }

        return k;      
    }
};