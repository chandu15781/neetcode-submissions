class Solution {
public:
    int func(int n,int i,vector<int>&dp){
        if(i==n){
           return 1;
        }
        else if(i>n){
            return 0;

        }
        if(dp[i]!=-1) return dp[i];
        int x=func(n,i+1,dp);
        int y=func(n,i+2,dp);

        return dp[i]=x+y;

    }
    int climbStairs(int n) {
        vector<int>dp(n+1,1);
        dp[1]=2;
        for(int i=2;i<n;i++){
            dp[i]=dp[i-1]+dp[i-2];
        }
        
        return dp[n-1];
        
    }
};
