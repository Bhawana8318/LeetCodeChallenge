class Solution {
public:
    int reverse(int x) {
        string str = to_string(x);              // int → string

        bool isNegative = (x < 0);              // check sign
        if (isNegative) str = str.substr(1);    // remove '-'

        std::reverse(str.begin(), str.end());   // reverse string

        long long result = stoll(str);          // string → number

        if (isNegative) result = -result;       // reapply sign

        if (result < INT_MIN || result > INT_MAX) return 0; // overflow check

        return (int)result;                     // return final int
    }
};
