class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        //2 loop
        int n=matrix.size();
        vector<vector<int>> ans(n, vector<int>(n,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<matrix.size();j++){
                matrix[i][j]=ans[j][i];
            }
        }
        return ans;
    }
};