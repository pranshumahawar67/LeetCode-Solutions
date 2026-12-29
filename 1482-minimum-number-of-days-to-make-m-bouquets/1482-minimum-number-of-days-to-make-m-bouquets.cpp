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
    bool check_ful(vector<int>& bloomDay,int mid,int m,int k){
        int ideal_m=0;
        int temp=0;
        for(int i:bloomDay){
            if(i<=mid){
                if(++temp==k){
                    ideal_m++;
                    temp=0;
                    if(ideal_m>=m) return true;
                }
            }
            else temp=0;
        }
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if(((long long)m*k)>bloomDay.size()) return -1;
        int i=*min_element(bloomDay.begin(),bloomDay.end());
        int j=*max_element(bloomDay.begin(),bloomDay.end());
        int ans=-1;
        while(i<=j){
            int mid=i+((j-i)>>1);
            if(check_ful(bloomDay,mid,m,k)) ans=mid,j=mid-1;
            else i=mid+1;
        }
        return ans;
    }
};