class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Calculate coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Build visibility array
        vector<bool> visible(n, false);
        int coverage = 0;

        for (int i = 0; i < n; i++) {
            coverage += diff[i];
            visible[i] = (coverage > 0);
        }

        // Greedy placement
        int ans = 0;
        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
            } else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};