#include <globaldefs.h>

extern "C" int func_020c895c(int arg0, int arg1, void* arg2);

// USA: FreeCurrentHeapBlock_0200ab10
extern "C" ARM int FreeCurrentHeapBlock_0200ab10(void* block) {
    return func_020c895c(0, -1, block);
}
