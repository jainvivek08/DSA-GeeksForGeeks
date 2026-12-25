class Solution {
  public:
    // int ftd(int n, int i, vector<int>& coins, vector<vector<int>>& dp){
    //     if(n==0) return 1;
    //     if(n<0 || i==coins.size()) return 0;
    //     if(dp[n][i]!=-1) return dp[n][i];
    //     return dp[n][i]= ftd(n-coins[i],i,coins,dp)+ ftd(n,i+1,coins,dp);
    // }
    int countWays(int n) {
        // code here
        vector<int> coins = {3, 5, 10};
        vector<long long> dp(n + 1, 0);
        dp[0] = 1;
        for(int coin : coins) {
            for(int i = coin; i <= n; i++) {
                dp[i] += dp[i - coin];
            }
        }
        return dp[n];
    }
};