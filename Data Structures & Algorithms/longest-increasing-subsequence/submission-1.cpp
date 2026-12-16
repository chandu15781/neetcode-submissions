class Solution {
public:
    int func(vector<int>nums,int i,int prev,vector<vector<int>>&dp){

        if(i>=nums.size()) return 0;
        int take=INT_MIN;
        if(dp[i][prev+1]!=-1){
            return dp[i][prev+1];
        }

        if(prev==-1 || nums[prev]<nums[i]){
            take=1+func(nums,i+1,i,dp);

        }
        

        int nottake=func(nums,i+1,prev,dp);

        return dp[i][prev+1]=max(take,nottake);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));

        int len=func(nums,0,-1,dp);
        return len;
        
    }
};
