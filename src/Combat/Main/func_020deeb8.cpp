#include <globaldefs.h>
extern "C" void LoadItemFileTable_020de6c8(void*, void*, void*);
#include "std_library_functions.h"


struct Struct_020deeb8 {
    unsigned char unknown_0_[0xc];
    int pItems_c_;
    int nameText_10_;
};

// USA: PrepareItemFillTables_020deeb8
extern "C" ARM int PrepareItemFillTables_020deeb8(int fileTable, Struct_020deeb8* itemTable, int items, int fileData, int fileSize) {
    LoadItemFileTable_020de6c8((void*)(fileTable), (void*)(fileData), (void*)(fileSize));
    memset(itemTable, 0, 0xc);
    itemTable->pItems_c_ = items;
    itemTable->nameText_10_ = 0;
    return 1;
}
