class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        if(points.empty()) return 0;
        std::sort(points.begin(), points.end(),
            [](const std::vector<int>& a, const std::vector<int>& b) {
            if (a[1] != b[1]) return a[1] < b[1];
            return a[0] < b[0]; // optional tie-breaker
        });

        int x=points[0][1],count=0;
        for(int i=1;i<points.size();i++){
            if(points[i][0]>x) count++,x=points[i][1];
        }
        return count+1;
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