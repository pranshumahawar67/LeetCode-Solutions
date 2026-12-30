class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        vector<int> ans;
        int row_st=0,row_end=n-1;
        int col_st=0,col_end=m-1;

        while(row_st<=row_end && col_st<=col_end){
            for(int i=col_st;i<=col_end;i++){
                ans.push_back(matrix[row_st][i]);
            }
            row_st++;
            for(int i=row_st;i<=row_end;i++){
                ans.push_back(matrix[i][col_end]);
            }
            col_end--;
            if(row_st<=row_end){
                for(int i=col_end;i>=col_st;i--){
                    ans.push_back(matrix[row_end][i]);
                }
                row_end--;
            }
            if(col_st<=col_end){
                for(int i=row_end;i>=row_st;i--){
                    ans.push_back(matrix[i][col_st]);
                }
                col_st++;
            }
        }   
        return ans;
    }
};