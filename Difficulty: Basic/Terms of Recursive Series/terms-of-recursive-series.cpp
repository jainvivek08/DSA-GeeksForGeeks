class Solution {
  public:
    vector<int> gfSeries(int n) {
        // code here
        vector<int>dp(n);
        dp[0]=0;
        dp[1]=1;
        for(int i=2;i<n;i++){
            dp[i]=(dp[i-2]*dp[i-2])-dp[i-1];
        }
        return dp;
    }
};