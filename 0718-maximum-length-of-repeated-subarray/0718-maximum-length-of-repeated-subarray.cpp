

class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        int maxLength = 0;

        // Try every starting alignment
        for (int start = 0; start < n; start++) {
            int i = start;
            int j = 0;
            int count = 0;

            while (i < n && j < m) {
                if (nums1[i] == nums2[j]) {
                    count++;
                    maxLength = max(maxLength, count);
                } else {
                    count = 0;
                }

                i++;
                j++;
            }
        }

        for (int start = 1; start < m; start++) {
            int i = 0;
            int j = start;
            int count = 0;

            while (i < n && j < m) {
                if (nums1[i] == nums2[j]) {
                    count++;
                    maxLength = max(maxLength, count);
                } else {
                    count = 0;
                }

                i++;
                j++;
            }
        }

        return maxLength;
    }
};
