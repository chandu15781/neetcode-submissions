class Solution {
public:
    int func(vector<int>&cost,int i,int n,vector<int>&dp){
        if(i==n){
            return 0;
        }
        else if(i>n){
            return INT_MAX;
        }
        if(dp[i]!=-1) return dp[i];
        int y=INT_MAX;
        if(i==0){
         y=cost[i+1]+min(func(cost,i+2,n,dp),func(cost,i+3,n,dp));
        }
        int x=cost[i]+min(func(cost,i+1,n,dp),func(cost,i+2,n,dp));
        

        

       

        return dp[i]= min(x,y);

    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        int start=0;
        vector<int>dp(n+1,-1);
        
        int x=func(cost,start,n,dp);
        return x;
        
    }
};
