class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int> ans;

        // len = length of the number (from 2 digits to 9)
        for (int len = 2; len <= 9; ++len) {
            long long num = 0;
            long long add = 0;
            
            // Build the starting number (e.g., 123) and the adder (e.g., 111)
            for (int i = 1; i <= len; ++i) {
                num = num * 10 + i;
                add = add * 10 + 1;
            }

            // last tracks the ending digit (cannot go past 9)
            int last = len; 
            while (last <= 9) {
                if (num >= low && num <= high) {
                    ans.push_back(num);
                }
                num += add; // e.g., 123 + 111 = 234
                last++;
            }
        }
        return ans;
    }
};