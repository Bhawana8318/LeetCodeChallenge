class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumO = n * n;          // sum of odd numbers
        int sumE = n * (n - 1);    // sum of even numbers
        return std::gcd(sumO, sumE);
    }
};
