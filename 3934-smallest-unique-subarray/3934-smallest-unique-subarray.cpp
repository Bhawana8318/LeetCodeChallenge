
class Solution {
public:
    using ll = long long;

    const ll MOD1 = 1000000007;
    const ll MOD2 = 1000000009;
    const ll BASE = 911382323;

    bool check(int len, vector<ll>& h1, vector<ll>& h2,
               vector<ll>& p1, vector<ll>& p2, int n) {

        unordered_map<ll, int> mp;

        for (int i = 0; i + len <= n; i++) {

            ll hash1 = (h1[i + len] -
                        h1[i] * p1[len] % MOD1 + MOD1) % MOD1;

            ll hash2 = (h2[i + len] -
                        h2[i] * p2[len] % MOD2 + MOD2) % MOD2;

            ll key = (hash1 << 32) | hash2;

            mp[key]++;
        }

        for (auto &it : mp) {
            if (it.second == 1)
                return true;
        }

        return false;
    }

    int smallestUniqueSubarray(vector<int>& nums) {

        int n = nums.size();

        vector<ll> h1(n + 1, 0), h2(n + 1, 0);
        vector<ll> p1(n + 1, 1), p2(n + 1, 1);

        for (int i = 0; i < n; i++) {

            p1[i + 1] = p1[i] * BASE % MOD1;
            p2[i + 1] = p2[i] * BASE % MOD2;

            h1[i + 1] = (h1[i] * BASE + nums[i]) % MOD1;
            h2[i + 1] = (h2[i] * BASE + nums[i]) % MOD2;
        }

        int low = 1, high = n;
        int ans = n;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (check(mid, h1, h2, p1, p2, n)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
