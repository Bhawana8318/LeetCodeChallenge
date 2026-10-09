class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) return s;
        vector<string> rows(numRows);
        int i = 0, dir = -1;
        for (char c : s) {
            rows[i] += c;
            if (i == 0 || i == numRows - 1) dir *= -1;
            i += dir;
        }
        string ans;
        for (auto &row : rows) ans += row;
        return ans;
    }
};
