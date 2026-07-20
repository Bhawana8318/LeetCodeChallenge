class Solution {
public:  

// BOTTOM UP APPROACH 
  int fibon(int n , vector<int>&dp ){
    // base case 
    if(n<=1)
    return n;

    // already calculated result this does no repeat the sametask again again but help in store the result 
    if(dp[n] != -1)
    return dp[n];

    return dp[n] = fibon(n-1, dp) + fibon(n-2 ,dp);
  }
    int fib(int n) {
        if(n<=1) // prevnt from seg and runtime error 
        return n;
        vector<int>dp(n+1, -1);
        dp[0] =0;
        dp[1] = 1;

        for(int i=2; i<=n; i++)
            dp[i] = dp[i-1] +dp[i-2];
            return dp[n];
        
    }
};