#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addBinary(string a, string b) {
        int i = a.size() - 1, j = b.size() - 1, carry = 0;
        string result = "";
        
        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) sum += a[i--] - '0';
            if (j >= 0) sum += b[j--] - '0';
            
            result.push_back((sum % 2) + '0');  // append current bit
            carry = sum / 2;                    // update carry
        }
        
        reverse(result.begin(), result.end());  // reverse to correct order
        return result;
    }
};
