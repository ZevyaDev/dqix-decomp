#include <globaldefs.h>

struct Struct_ov015_0218bae8 { void* pEntries_0_; int unknown_4_; int entryCount_8_; };

#pragma optimize_for_size off
// USA: GetViewerMenuEntry_ov015_0218bae8
extern "C" ARM void* GetViewerMenuEntry_ov015_0218bae8(struct Struct_ov015_0218bae8* menuTables, int entryIndex) {
    if (entryIndex < 0)
        goto ret0;
    if (menuTables->entryCount_8_ > entryIndex)
        goto good;
ret0:
    return NULL;
good:
    return (char*)menuTables->pEntries_0_ + entryIndex * 0xc;
}
