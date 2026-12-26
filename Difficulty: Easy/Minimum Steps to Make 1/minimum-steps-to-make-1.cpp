class Solution {
  public:
    int ftd(int n, vector<int>& dp){
        if(n==1) return 0;
        if(n==2 || n==3) return 1;
        if(dp[n]!=-1) return dp[n];
        return dp[n]=1+min({ftd(n-1,dp), (n%2==0)?ftd(n/2,dp):INT_MAX, 
        (n%3==0)?ftd(n/3,dp):INT_MAX});
    }
    int getMinSteps(int n) {
        // code here
        vector<int>dp(n+1,-1);
        return ftd(n,dp);
    }
};
