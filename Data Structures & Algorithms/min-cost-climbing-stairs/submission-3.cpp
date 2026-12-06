class Solution {
public:
    /*int func(vector<int>&cost,int i,int n,vector<int>&dp){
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

    }*/
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
      /*  vector<int>dp(n+1);
        for(int i=2;i<=n;i++){
            dp[i]=min(dp[i-2]+cost[i-2],dp[i-1]+cost[i-1]);
        }
        return dp[n];*/
        for(int i=n-3;i>=0;i--){
            cost[i]+=min(cost[i+2],cost[i+1]);
        }
        return min(cost[0],cost[1]);
        
    }
};
