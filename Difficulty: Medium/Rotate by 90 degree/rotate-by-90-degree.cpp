class Solution {
  public:
    void rotateMatrix(vector<vector<int>>& mat) {
        // code here
        for(int i=mat.size()-1;i>=0;i--){
            for(int j=mat.size()-1;j>=i+1;j--){
                swap(mat[i][j],mat[j][i]);
            }
        }
        int n = mat.size();
        for(int j = 0; j < n; j++) {
            int top = 0;
            int bottom = n-1;

            while(top < bottom) {
                swap(mat[top][j], mat[bottom][j]);
                top++;
                bottom--;
            }
        }
    }
};
