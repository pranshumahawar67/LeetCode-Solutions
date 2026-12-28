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
    int findMin(vector<int>& nums) {
        int n=nums.size();
        if(n==1 || nums[0]<nums[n-1]) return nums[0];
        if(nums[0]>nums[1]) return nums[1];
        int i=1,j=n-2,peak=0;
        while(i<=j){
            int mid=i+((j-i)>>1);
            if(nums[mid]>nums[mid-1] && nums[mid]>nums[mid+1]) {peak=mid +1;break;}
            else if(nums[mid]>=nums[0]) i=mid+1;
            else j=mid-1;
        }
        return nums[peak];
    }
};