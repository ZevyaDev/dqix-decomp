#include <globaldefs.h>

extern "C" int PushPointerToStack_ov031_0223bf48(int, void*);
extern void* gOAMBuffers_ov031_02290d60;

struct OAMEntry_ov031_0223da58 { unsigned int words01_0_; };

// USA: FreeOAMEntry_ov031_0223da58
extern "C" ARM int FreeOAMEntry_ov031_0223da58(OAMEntry_ov031_0223da58* oamEntry) {
    oamEntry->words01_0_ = (oamEntry->words01_0_ & 0xc1fffcff) | 0x200;
    int isSubScreen = 0;
    char* oamImages = (char*)gOAMBuffers_ov031_02290d60;
    if ((char*)oamEntry >= oamImages + 0x400) isSubScreen = 1;
    int freeStack = *(int*)(oamImages + isSubScreen * 4 + 0x800);
    return PushPointerToStack_ov031_0223bf48(freeStack, oamEntry);
}
