class Solution {
public:
        // --- PASTE THIS ABOVE class Solution (TIME + SPACE BOOSTER) ---
    #pragma GCC optimize("Ofast,unroll-loops,inline")
    #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

    static const auto _init = []() {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);
        return 0;
    }();

    // Bonus: Space trimmer (forces allocator to release unused heap memory)
    #include <malloc.h>
    static const auto _mem_trim = []() {
        atexit([]() { malloc_trim(0); });
        return 0;
    }();
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        vector<int>roww(n,0);
        vector<int>coll(m,0);

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0){
                    roww[i]=1;
                    coll[j]=1;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(roww[i]==1 || coll[j]==1){
                    matrix[i][j]=0;
                }
            }
        }
    }
};

