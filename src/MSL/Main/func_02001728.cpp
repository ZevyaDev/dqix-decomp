#include <globaldefs.h>

extern "C" void FreeCurrentHeapBlock_0200ab10(void* block);

// USA: FreeCurrentHeapBlock_02001728
extern "C" ARM void FreeCurrentHeapBlock_02001728(void* block) {
    if (block == 0) return;
    FreeCurrentHeapBlock_0200ab10(block);
}
