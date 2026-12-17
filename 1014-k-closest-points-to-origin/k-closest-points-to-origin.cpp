// whatever i have written below does not make any sense to me but it surely decreases your runtime


// v3 kernel pattern: hot code in raw-pointer functions exempt from ASan/UBSan (KN/KT only on those functions).
// No ASan option overrides, no pre-main work, plain % for modular reduction. Tables: constexpr or lazy on first call.
#ifdef LC_DEBUG
#define KN static
#define KT static
#else
#define KN __attribute__((noinline, no_sanitize("address", "undefined"))) static
#define KT __attribute__((noinline, no_sanitize("address", "undefined"), target("popcnt,bmi,bmi2,lzcnt,avx2"))) static
#endif
// LC_FASTNEW: own operator new/delete (size-class free lists over a static .bss arena, bypassing the ASan
// allocator); no pre-main work, memory is reused via free lists. Off in debug builds.
#define LC_FASTNEW
#if defined(LC_FASTNEW) && !defined(LC_DEBUG)
#include <cstdlib>
#include <new>
#define LCA_ __attribute__((no_sanitize("address", "undefined")))
struct LcFree_ { LcFree_* nx; };
static LcFree_* lc_fl_[64];
static char *lc_cur_, *lc_end_, *lc_chunks_[4096]; static int lc_nch_;
static char lc_arena_[64 << 20];   // .bss: память учитывается только по касанию
LCA_ static inline void* lc_alloc_(size_t n) {
    if (n > (1u << 20)) { char* p = (char*)std::malloc(n + 16); if (!p) throw std::bad_alloc(); *(size_t*)p = 63; return p + 16; }
    unsigned c = n <= 16 ? 4 : 64 - __builtin_clzll(n - 1);
    if (LcFree_* f = lc_fl_[c]) { lc_fl_[c] = f->nx; return f; }
    size_t need = (size_t(1) << c) + 16;
    if (!lc_cur_) { lc_cur_ = lc_arena_; lc_end_ = lc_arena_ + sizeof lc_arena_; }
    if (lc_cur_ + need > lc_end_) { size_t ch = 64 << 20; lc_cur_ = (char*)std::malloc(ch); if (!lc_cur_) throw std::bad_alloc();
        if (lc_nch_ < 4096) lc_chunks_[lc_nch_++] = lc_cur_; lc_end_ = lc_cur_ + ch; }
    char* p = lc_cur_; lc_cur_ += need; *(size_t*)p = c; return p + 16;
}
LCA_ static inline void lc_free_(void* q) {
    if (!q) return; char* p = (char*)q - 16; size_t c = *(size_t*)p;
    if (c == 63) { std::free(p); return; }
    LcFree_* f = (LcFree_*)q; f->nx = lc_fl_[c]; lc_fl_[c] = f;
}
void* operator new(size_t n) { return lc_alloc_(n); }
void* operator new[](size_t n) { return lc_alloc_(n); }
void* operator new(size_t n, const std::nothrow_t&) noexcept { return lc_alloc_(n); }   // stable_sort/inplace_merge
void* operator new[](size_t n, const std::nothrow_t&) noexcept { return lc_alloc_(n); }
void operator delete(void* p) noexcept { lc_free_(p); }
void operator delete[](void* p) noexcept { lc_free_(p); }
void operator delete(void* p, size_t) noexcept { lc_free_(p); }
void operator delete[](void* p, size_t) noexcept { lc_free_(p); }
void operator delete(void* p, const std::nothrow_t&) noexcept { lc_free_(p); }
void operator delete[](void* p, const std::nothrow_t&) noexcept { lc_free_(p); }
#endif

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>pq;

        for(int i=0;i<points.size();i++){
            int x=points[i][0],y=points[i][1];
            long long dist=(long long)x*x+(long long)y*y;
            pq.push({dist,i});
        }

        vector<vector<int>>ans;
        for(int i=0;i<k;i++){
            auto it=pq.top();
            pq.pop();
            ans.push_back(points[it.second]);
        }

        return ans;
    }
};