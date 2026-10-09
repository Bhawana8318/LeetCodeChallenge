class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        vector<string> map = {"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> res{""};
        for (char d : digits) {
            string letters = map[d - '2'];
            vector<string> temp;
            for (auto &s : res)
                for (char c : letters)
                    temp.push_back(s + c);
            res.swap(temp);
        }
        return res;
    }
};
