class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;

        for (int i = 0; i < bulbs.size(); i++) {
            int count = 0;

            // Count frequency of current bulb
            for (int j = 0; j < bulbs.size(); j++) {
                if (bulbs[i] == bulbs[j]) {
                    count++;
                }
            }

            // Odd frequency means ON
            if (count % 2 == 1) {
                // Avoid adding duplicates
                if (find(ans.begin(), ans.end(), bulbs[i]) == ans.end()) {
                    ans.push_back(bulbs[i]);
                }
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};