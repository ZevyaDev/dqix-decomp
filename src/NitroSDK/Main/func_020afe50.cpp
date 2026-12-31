#include <globaldefs.h>

#if defined(jpn)
#define func_020afe50 func_020b191c
#endif

struct Struct_020afe50 {
    int unknown_0_;
    int heapIndex_4_;
    int arenaIndex_8_;
};

extern "C" int func_020c895c(int, int, int, void *);

// USA: func_020afe50
extern "C" ARM int func_020afe50(struct Struct_020afe50 *arg0, int arg1) {
    return func_020c895c(arg0->arenaIndex_8_, arg0->heapIndex_4_, arg1, arg0);
}
