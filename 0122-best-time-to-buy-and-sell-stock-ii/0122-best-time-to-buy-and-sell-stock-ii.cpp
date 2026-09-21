class Solution {
public: // memoization code 

    int fun(int i,int buy,vector<int>&nums,vector<vector<int>>&dp){
        if(i==nums.size()) 
        return 0;

        long profit=0;
        if(dp[i][buy]!=-1) 
        return dp[i][buy];
       
        if(buy)
            profit=max(-nums[i]+fun(i+1,0,nums,dp),fun(i+1,1,nums,dp));
        else
            profit=max(nums[i]+fun(i+1,1,nums,dp),fun(i+1,0,nums,dp));


        return dp[i][buy]=profit;
    }
    int maxProfit(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return fun(0,1,nums,dp);
        
    }
};  