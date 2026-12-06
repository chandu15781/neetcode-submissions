class Solution {
public:
    vector<int>dp;
    int func(vector<int>&nums,int i,int n){
        if(i>=n){
            return 0;
        }
        if(dp[i]!=-1) return dp[i];
        
        
        int x=func(nums,i+1,n);
        int y=nums[i]+func(nums,i+2,n);

        return dp[i]=max(x,y);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        dp.clear();
        dp.resize(n+1,0);
        /*
        int x=func(nums,0,n);
        return x;*/
        if(n==2) return max(nums[0],nums[1]);
        if(n==1) return nums[0];
        dp[n-1]=nums[n-1];
        dp[n-2]=max(nums[n-1],nums[n-2]);
        

        for(int i=n-3;i>=0;i--){
            dp[i]=max(dp[i+1],nums[i]+dp[i+2]);

        }
        return dp[0];


        
    }
};
