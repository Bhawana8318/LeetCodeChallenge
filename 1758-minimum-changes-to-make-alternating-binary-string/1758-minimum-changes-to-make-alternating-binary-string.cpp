class Solution {
public:
    int minOperations(string s) {
        int n = s.size();

        int cnt1 = 0; // Pattern 010101
        int cnt2 = 0; // Pattern 101010

        for(int i = 0; i < n; i++) {

            // Pattern 010101...
            if(i % 2 == 0 && s[i] != '0' ||
               i % 2 != 0 && s[i] != '1') {
                cnt1++;
            }

            // Pattern 101010...
            if(i % 2 == 0 && s[i] != '1' ||
               i % 2 != 0 && s[i] != '0') {
                cnt2++;
            }
        }

        return min(cnt1, cnt2);
    }
};