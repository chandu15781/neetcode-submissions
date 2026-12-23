class Solution {
public:
    bool func(vector<int>&nums,int sum,int i,vector<vector<int>>&dp){


        if(sum==0) return true;

        if(i==nums.size() || sum==0) return false;
        if(dp[i][sum]!=-1) return dp[i][sum];




        bool x=false;
        if(sum>=nums[i]){
            x=func(nums,sum-nums[i],i+1,dp);

        }
        
        bool y=func(nums,sum,i+1,dp);

        return dp[i][sum]=x || y;
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        if(total%2!=0) return false;
        vector<vector<int>>dp(n+1,vector<int>((total/2)+1,-1));

        bool x=func(nums,total/2,0,dp);
        return x;
        
    }
};
