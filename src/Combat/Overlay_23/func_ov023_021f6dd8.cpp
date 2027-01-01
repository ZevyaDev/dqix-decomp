#include <globaldefs.h>

struct Struct_ov023_021f6dd8 { int startOffset_0_; int endOffset_4_; int unknown_8_; Struct_ov023_021f6dd8* pNext_c_; };

// USA: FindFreeOBJVRAMOffset_ov023_021f6dd8
extern "C" ARM int FindFreeOBJVRAMOffset_ov023_021f6dd8(void* objectList, int vramSize) {
    Struct_ov023_021f6dd8* range = *(Struct_ov023_021f6dd8**)((char*)objectList + 0x28);
    while (range != NULL) {
        int endOffset = range->endOffset_4_;
        Struct_ov023_021f6dd8* nextRange = range->pNext_c_;
        int newEndOffset = endOffset + vramSize;
        range = nextRange;
        if (range == NULL) {
            return endOffset;
        }
        if ((unsigned int)newEndOffset <= (unsigned int)range->startOffset_0_) {
            return endOffset;
        }
    }
    return 0;
}
