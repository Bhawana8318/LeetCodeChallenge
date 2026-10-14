
class Solution {
public:
    string removeDuplicateLetters(string s) {
        int n = s.size();

        vector<int> last(26, -1);
        vector<bool> seen(26, false);
        string st = "";

        // Store the last occurrence of each character
        for (int i = 0; i < n; i++) {
            last[s[i] - 'a'] = i;
        }

        // Build the lexicographically smallest answer
        for (int i = 0; i < n; i++) {
            char ch = s[i];
            int idx = ch - 'a';

            // Skip characters already in the answer
            if (seen[idx]) {
                continue;
            }

            // Remove larger characters if they appear again later
            while (!st.empty() &&
                   st.back() > ch &&
                   last[st.back() - 'a'] > i) {

                seen[st.back() - 'a'] = false;
                st.pop_back();
            }

            st.push_back(ch);
            seen[idx] = true;
        }

        return st;
    }
};
