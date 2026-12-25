#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0205d67c;
extern "C" int GetOpenTextWindowCount_0205d67c(struct Struct_0205d67c*);

// USA: SetResultPanelLevelUp_ov023_021d8e4c
extern "C" ARM void SetResultPanelLevelUp_ov023_021d8e4c(void* resultPanel, void* memberIndex, void* levelEntry, void* levelUpGains) {
    *(void**)((char*)resultPanel + 0xec) = memberIndex;
    memcpy((char*)resultPanel + 0xf0, levelEntry, 0x14);
    memcpy((char*)resultPanel + 0x104, levelUpGains, 0x14);
    int var0 = GetOpenTextWindowCount_0205d67c((struct Struct_0205d67c*)((char*)resultPanel + 0x20));
    if (var0 == 0) {
        *((unsigned char*)resultPanel + 0x11c) = 0;
    } else {
        *((unsigned char*)resultPanel + 0x11c) = 1;
    }
    *((unsigned char*)resultPanel + 0x11a) = 2;
}
