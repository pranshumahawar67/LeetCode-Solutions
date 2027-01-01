static const int __ = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);
    return 0;
}();
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size(),m=matrix[0].size();
        int x=0,y=m-1;
        while(x<n && y>=0){
            int val=matrix[x][y];
            if(val==target) return true;
            else if(val<target) x++;
            else y--;
        }
        return false;
    }
};