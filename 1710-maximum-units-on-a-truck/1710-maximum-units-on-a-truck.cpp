class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] > b[1];
        });
        int units=0;
        for(int i=0;i<boxTypes.size();i++){
            units+=min(truckSize,boxTypes[i][0])*boxTypes[i][1];
            truckSize-=min(truckSize,boxTypes[i][0]);
        }
        return units;
    }
};
#pragma GCC optimize("O3")
static constexpr size_t BUFFER_SIZE = 64ull << 20;
alignas(std::max_align_t) static unsigned char BUFFER[BUFFER_SIZE];
static size_t used = 0;

void* operator new(std::size_t n) {
    constexpr size_t A = alignof(std::max_align_t);
    n = (n + A - 1) & ~(A - 1);
    if (used + n <= BUFFER_SIZE) {
        void* r = BUFFER + used;
        used += n;
        return r;
    }
    void* r = std::malloc(n);
    if (!r) throw std::bad_alloc();
    return r;
}
void* operator new[](std::size_t n) { return operator new(n); }
void operator delete(void* p) noexcept {
    if (p < BUFFER || p >= BUFFER + BUFFER_SIZE) std::free(p);
}
void operator delete[](void* p) noexcept { operator delete(p); }
void operator delete(void* p, std::size_t) noexcept { operator delete(p); }
void operator delete[](void* p, std::size_t) noexcept { operator delete(p); }