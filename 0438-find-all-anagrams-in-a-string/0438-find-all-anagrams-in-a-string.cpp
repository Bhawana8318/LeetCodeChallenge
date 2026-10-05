class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        unordered_map<char, int> mpP;
        unordered_map<char, int> mpS;

        vector<int> ans;

        // 1. Build frequency map of p
        for (int i = 0; i < p.length(); i++) {
            mpP[p[i]]++;
        }

        int left = 0;

        // 2. Slide through s
        for (int right = 0; right < s.length(); right++) {

            // 3. Add current character to window
            mpS[s[right]]++;

            // 4. If window becomes too large,
            //    remove character from left
            if (right - left + 1 > p.length()) {

                mpS[s[left]]--;

                if (mpS[s[left]] == 0) {
                    mpS.erase(s[left]);
                }

                left++;
            }

            // 5. If frequency maps match,
            //    store starting index
            if (mpP == mpS) {
                ans.push_back(left);
            }
        }

        return ans;
    }
};