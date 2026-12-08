class Solution {
public:
    vector<vector<int>>dp;
    int func(string &text1,string &text2,int n,int m,int i,int j){

        if(i>=n  || j>=m) return 0;
        int ans=0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(text1[i]==text2[j]){
             ans=1+func(text1,text2,n, m,i+1,j+1);
        }
        int ans1=func(text1,text2,n,m,i+1,j);
        int ans2=func(text1,text2,n, m,i,j+1);

        if(ans>ans1 && ans>ans2){
            return dp[i][j]=ans;
        }
        else if(ans1>ans2){
            return dp[i][j]=ans1;
        }
        else{
            return dp[i][j]=ans2;
        }

    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        dp.clear();
        dp.resize(n+1,vector<int>(m+1,-1));
        int ans=func(text1,text2,n,m,0,0);
        return ans;
        
    }
};
