#pragma GCC optimize("Ofast,unroll-loops,inline,fast-math")
#pragma GCC target("avx,avx2,fma,sse4,sse4.2,popcnt,lzcnt,bmi,bmi2")

#include <bits/stdc++.h>
using namespace std;

static constexpr size_t mxal = alignof(max_align_t);
alignas(mxal) static unsigned char buf[128 * 1024 * 1024]; // 128 MB Static Pool
static size_t pos = 0;

void* operator new(size_t sz) {
    size_t pad = (mxal - (pos % mxal)) % mxal;
    pos += pad + sz;
    return (void*)(&buf[pos - sz]);
}
void* operator new[](size_t sz) { return operator new(sz); }
void operator delete(void*) noexcept {}
void operator delete[](void*) noexcept {}
void operator delete(void*, size_t) noexcept {}
void operator delete[](void*, size_t) noexcept {}

static const int fast_io = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 0;
}();

#define fast_for(i, a, b) for (int i = (a); i < (b); ++i)
class Solution {
public:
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

