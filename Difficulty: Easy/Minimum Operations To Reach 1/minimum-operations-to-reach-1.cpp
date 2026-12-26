class Solution {
  public:
    int ftd(int n, vector<int>& dp){
        if(n==1) return 0;
        if(dp[n]!=-1) return dp[n];
        int ans=INT_MAX;
        for(int x=1;x<n;x++){
            if(n%x==0)ans=min(ans,1+ftd(n-x,dp));
        }
        return dp[n]=ans;
    }
    int minOperations(int n) {
        // code here
        int x=0;
        vector<int>dp(n+1,-1);
        return ftd(n,dp);
    }
};