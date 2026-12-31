#include <globaldefs.h>

extern "C" void FreeCurrentHeapBlock_02001728(void* block);

// USA: FreeCurrentHeapBlock_0200edb4
extern "C" ARM void FreeCurrentHeapBlock_0200edb4(void* block) {
    if (block == 0) return;
    FreeCurrentHeapBlock_02001728(block);
}
