class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> ans(n, -1);

        for (int i = 0; i < n; i++) {
            // find nums1[i] in nums2
            int pos = -1;
            for (int j = 0; j < m; j++) {
                if (nums2[j] == nums1[i]) {
                    pos = j;
                    break;
                }
            }
            // search next greater element in nums2 after pos
            for (int j = pos + 1; j < m; j++) {
                if (nums2[j] > nums1[i]) {
                    ans[i] = nums2[j];
                    break;
                }
            }
        }
        return ans;
    }
};
