class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        int i = n - 1;
        string ans = "";

        while(i >= 0) {

            // Skip extra spaces
            if(s[i] == ' ') {
                i--;
                continue;
            }

            // Find the beginning of the word
            int end = i;

            while(i >= 0 && s[i] != ' ') {
                i--;
            }

            int start = i + 1;

            // Add space between words
            if(!ans.empty()) {
                ans += " ";
            }

            // Extract and append the word
            ans += s.substr(start, end - start + 1);
        }

        return ans;
    }
};