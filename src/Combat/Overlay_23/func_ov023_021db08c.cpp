#include <globaldefs.h>

struct Struct_ov023_021db08c { short itemId_0_; char unknown_2_[6]; };

// USA: FindEquipItemTableEntry_ov023_021db08c
extern "C" ARM void* FindEquipItemTableEntry_ov023_021db08c(void* equipItemTable, int itemId) {
    int i;
    if (itemId < 0) return NULL;
    for (i = 0; i < *(unsigned short*)((char*)equipItemTable + 6); i++) {
        struct Struct_ov023_021db08c* entries = *(struct Struct_ov023_021db08c**)equipItemTable;
        if (entries[i].itemId_0_ == itemId) return &entries[i];
    }
    return NULL;
}
