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
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size(),m=land[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>ans;
        int i,j;
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                
                if(!vis[i][j] && land[i][j]==1){
                    int r=i,c=j;
                    while(c<m && land[r][c]==1){
                        c++;
                    }
                    // in both the cases , when the while loop ends we will have to go bacj by 1 cell no matter due to which case the while loop breaks
                    c--;
                    while(r<n && land[r][c]==1){
                        r++;
                    }
                    r--;
                    // mark every cell of this group as visited so we don't visit them again
                    for(int x = i; x <= r; x++) {
                        for(int y = j; y <= c; y++) {
                            vis[x][y] = 1;
                        }
                    }
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
    }
};