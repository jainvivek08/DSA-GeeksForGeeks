
class Solution {
  public:
    int ftd(int n, vector<int> & dp){
        if(n==0) return 1;
        if(n < 0) return 0;
        if(dp[n]!=-1) return dp[n];
        return dp[n]= ftd(n-1,dp)+ftd(n-3,dp)+ftd(n-4,dp);
    }
    int countWays(int n) {
        // code here
        vector<int> dp(n+1, -1);
        return ftd(n,dp);
    }
};