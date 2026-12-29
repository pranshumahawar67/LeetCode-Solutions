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
    bool can_eat(int x,int h,vector<int>& piles){
        long long c = 0;
        for(int i:piles){
            //gemini writtern instead of while loop start
            c += (long long)(i + x - 1) / x;
            //end
            if(c>h) return false; 
        }
        return (c<=h);
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int i=1,j=*max_element(piles.begin(),piles.end());
        int mini=j;
        while(i<=j){
            int mid=i+((j-i)>>1);
            if(can_eat(mid,h,piles)) mini=mid,j=mid-1;// stored answr,piche jao
            else i=mid+1;//aagew
        }
        return mini;
    }
};