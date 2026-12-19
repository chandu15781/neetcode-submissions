class Solution {
public:
    int func(vector<int>&coins,int k,int i,vector<vector<int>>&dp){

        if(k==0){
            return 0;
        }
        
        if(k<0 || i==coins.size()){
            return INT_MAX;
        }
        if(dp[i][k]!=-1){
            return dp[i][k];
        }
        

        int take=INT_MAX;
        if(k>=coins[i]){
            take=min(func(coins,k-coins[i],i+1,dp),func(coins,k-coins[i],i,dp));
            if(take!=INT_MAX){
                take=1+take;

            }
            
        }
        int nottake=func(coins,k,i+1,dp);

        return dp[i][k]=min(take,nottake);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<int>dp(amount+1,amount+1);
        dp[0]=0;

        for(int i=1;i<=amount;i++){
            for(int j=0;j<n;j++){
                if(i>=coins[j]){
                    dp[i]=min(dp[i],1+dp[i-coins[j]]);

                }

                
            }
        }
        return dp[amount]==amount+1?-1:dp[amount];

        

        /*int x=func(coins,amount,0,dp);*/
       

       /* return x==INT_MAX?-1:x;*/
        
    }
};
