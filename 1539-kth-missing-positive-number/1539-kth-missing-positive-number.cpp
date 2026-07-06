class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int maxElement = *max_element(arr.begin(), arr.end());
        int left = 1, right = maxElement, ans = -1;
        unordered_set<int> elements(arr.begin(), arr.end());

        while (left <= right) {
            int mid = left + (right - left) / 2;
            vector<int> missingElements;

            for (int i = 1; i <= maxElement; i++) {
                if (elements.find(i) == elements.end()) {
                    missingElements.push_back(i);
                }
            }

            if (missingElements.size() >= k) {
                ans = missingElements[k - 1];
                right = mid - 1; 
            } else {
                left = mid + 1; 
            }
        }

        return (ans != -1) ? ans : maxElement + (k - (maxElement - arr.size()));
    }
};