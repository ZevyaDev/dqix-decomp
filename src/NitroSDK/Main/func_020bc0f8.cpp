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

// USA: CountPlayingSoundEffects_020bc0f8
extern "C" ARM int CountPlayingSoundEffects_020bc0f8(int archiveEntryIndex, int fileEntryIndex) {
    int count = 0;
    SignedAllocatorHeader* node = gActiveSoundList_0210f3d8.ElementAfter(NULL);
    if (node != NULL) {
        do {
            Struct_020bc0f8* slot = (Struct_020bc0f8*)node;
            if (slot->soundKind_34_ == 2 && slot->archiveEntryIndex_38_ == archiveEntryIndex && slot->fileEntryIndex_3a_ == fileEntryIndex) count++;
            node = gActiveSoundList_0210f3d8.ElementAfter(node);
        } while (node != NULL);
    }
    return count;
}
