class Solution {
   public:
    int func(vector<int> nums, int i, int prev, vector<vector<int>>& dp) {
        if (i >= nums.size()) return 0;
        int take = INT_MIN;
        if (dp[i][prev + 1] != -1) {
            return dp[i][prev + 1];
        }

        if (prev == -1 || nums[prev] < nums[i]) {
            take = 1 + func(nums, i + 1, i, dp);
        }

        int nottake = func(nums, i + 1, prev, dp);

        return dp[i][prev + 1] = max(take, nottake);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<vector<int>> dp(n + 1, vector<int>(n+1,0));

        for (int i = n - 1; i >= 0; i--) {
            for (int prev = i - 1; prev >= -1; prev--) {
                int take=INT_MIN;
                
                if (prev == -1 || nums[prev] < nums[i]) {
                    take = 1 + dp[i + 1][i+1];
                }
                int nottake = dp[i + 1][prev+1];

                dp[i][prev + 1] = max(take, nottake);
            }
        }
        return dp[0][0];

        /*

        int len=func(nums,0,-1,dp);
        return len;*/
    }
};
