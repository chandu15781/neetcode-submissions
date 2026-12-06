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
        dp.resize(n+1,-1);

        int x=func(nums,0,n);
        return x;
        
    }
};
