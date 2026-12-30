class Solution {
  public:
    int ftd(int i, vector<int>& arr, int t, vector<vector<int>>& dp){
        int n=arr.size();
        if(i==n) return t==0;
        if(dp[i][t]!=-1) return dp[i][t];
        int pick =0;
        if(arr[i]<=t) pick = ftd(i+1, arr, t-arr[i], dp);
        int notpick = ftd(i+1, arr, t, dp);
        return dp[i][t]=pick + notpick;
    }
    int perfectSum(vector<int>& arr, int target) {
        // code here
        int n=arr.size();
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        return ftd(0,arr,target,dp);
    }
};