#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

extern SignedAllocatorList gActiveSoundList_0210f3d8;

struct Struct_020bc0f8 {
    unsigned char unknown_0_[0x34];
    unsigned short soundKind_34_;
    unsigned short unknown_36_;
    unsigned short archiveEntryIndex_38_;
    unsigned short fileEntryIndex_3a_;
};

// USA: func_020bc0f8
extern "C" ARM int func_020bc0f8(int arg0, int arg1) {
    int var0 = 0;
    SignedAllocatorHeader* var1 = gActiveSoundList_0210f3d8.ElementAfter(NULL);
    if (var1 != NULL) {
        do {
            Struct_020bc0f8* var2 = (Struct_020bc0f8*)var1;
            if (var2->soundKind_34_ == 2 && var2->archiveEntryIndex_38_ == arg0 && var2->fileEntryIndex_3a_ == arg1) var0++;
            var1 = gActiveSoundList_0210f3d8.ElementAfter(var1);
        } while (var1 != NULL);
    }
    return var0;
}
