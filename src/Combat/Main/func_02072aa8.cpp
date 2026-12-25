#include <globaldefs.h>

#if defined(jpn)
#define func_02072aa8 func_02073c38
#endif

struct Struct_02072aa8 {
    int pEntries_0_;
    short capacity_4_;
    short count_6_;
};

// USA: func_02072aa8
extern "C" ARM int func_02072aa8(struct Struct_02072aa8* arg0, int arg1, int arg2) {
    short var0 = arg2;
    arg0->pEntries_0_ = arg1;
    arg0->count_6_ = var0;
    arg0->capacity_4_ = var0;
    return 1;
}
