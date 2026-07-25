class Solution {
public:
   int maxProduct(int n) {
    string s = to_string(n);   // convert number to string
    int max1 = -1, max2 = -1;  // two largest digits

    for (char c : s) {
        int d = c - '0';       // convert char to int

        if (d > max1) {
            max2 = max1;
            max1 = d;
        } else if (d > max2) {
            max2 = d;
        }
    }

    return max1 * max2;
}
};