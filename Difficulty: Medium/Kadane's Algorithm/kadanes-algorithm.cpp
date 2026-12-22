class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        // Code here
        int n=arr.size();
        int maxi = arr[0];
        for(int i=1;i<n;i++){
            arr[i]=max(arr[i-1]+arr[i],arr[i]);
            maxi=max(maxi,arr[i]);
        }
        return maxi;
    }
};