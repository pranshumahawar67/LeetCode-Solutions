class Solution {
public:
    bool yes(vector<vector<int>>& matrix,int target,int row,int n,int m){
        int x=0,y=m-1;
        while(x<=y){
            int mid=x+((y-x)>>1);
            if(matrix[row][mid]==target) return true;
            else if(matrix[row][mid]<target) x=mid+1;
            else y=mid-1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if(matrix.empty() || matrix[0].empty()) return false;
        int n=matrix.size(),m=matrix[0].size();
        for(int i=0;i<n;i++){
            if(matrix[i][0]<=target && target<=matrix[i][m-1]){
                if(yes(matrix,target,i,n,m)) return true;
            }
        }
        return false;
    }
};