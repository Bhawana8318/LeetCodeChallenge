class Solution {
private: 
    int solves(int index,int opnum,int k, vector<int>& prices,vector<vector<int>> &dp)    
    {
        if(index==prices.size()) return 0;
        if(opnum==2*k) return 0;

        if(dp[index][opnum]!=-1) return dp[index][opnum];

        int profit=0;

        if(opnum%2==0)
        {
            //buy allowed
                int buykaro=-prices[index]+solves(index+1,opnum+1,k,prices,dp);
                int skipkaro=0+solves(index+1,opnum,k,prices,dp);
                 profit=max(buykaro,skipkaro);            
        }else
        {
            //sell allowed
                int sellkaro=+prices[index]+solves(index+1,opnum+1,k,prices,dp);
                int ignorekaro=0+solves(index+1,opnum,k,prices,dp);
                profit=max(sellkaro,ignorekaro);            
        }
        return dp[index][opnum]=profit;
    }    

public:
    int maxProfit(int k, vector<int>& prices) {

         int n=prices.size();
         vector<vector<int>> dp(n,vector<int> (2*k,-1));
         return solves(0,0,k,prices,dp);

    }
};