class Solution {
public:
    int numTrees(int n) {
        long long res = 1;
        // Compute binomial coefficient (2n choose n)
        for (int i = 0; i < n; i++) {
            res = res * (2 * n - i) / (i + 1);
        }
        // Divide by (n+1) to get Catalan number
        return res / (n + 1);
    }
};
// catalan number: there is formula exist for this question go through and come again for recursive appraoch through dp 

   
        