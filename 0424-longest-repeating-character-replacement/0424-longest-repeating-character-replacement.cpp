class Solution {
public:
    int characterReplacement(string s, int k) {

        unordered_map<char, int> mp;

        int left = 0;
        int maxLength = 0;
        int maxFreq = 0;

        for (int right = 0; right < s.size(); right++) {

            mp[s[right]]++;

            maxFreq = max(maxFreq, mp[s[right]]);

            while (right - left + 1 - maxFreq > k) {
                mp[s[left]]--;
                left++;
            }

            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};


// RIGHT → add character
//         ↓
// update frequency
//         ↓
// find max frequency
//         ↓
// window invalid?
//         ↓
// YES → remove from LEFT
//         ↓
// window valid
//         ↓
// update maxLength

