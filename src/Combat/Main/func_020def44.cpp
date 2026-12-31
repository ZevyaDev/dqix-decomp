#include <globaldefs.h>

struct Struct_020deeb8 {
    unsigned char unknown_0_[0xc];
    int pItems_c_;
    int nameText_10_;
};

struct Struct_020def44 {
    unsigned char unknown_0_[0x14];
};

extern "C" int PrepareItemFillTables_020deeb8(int fileTable, struct Struct_020deeb8* itemTable, int items, int fileData, int fileSize);
extern "C" int FillItemTableByIds_020def98(int allocator, void* itemTable, void* fileTable, short* itemIds, int itemIdCount);

// USA: LoadItemDataById_020def44
extern "C" ARM int LoadItemDataById_020def44(int item, int fileData, int fileSize, short itemId) {
    struct Struct_020deeb8 itemTable;
    struct Struct_020def44 fileTable;
    PrepareItemFillTables_020deeb8((int)&fileTable, &itemTable, item, fileData, fileSize);
    return FillItemTableByIds_020def98(0, &itemTable, &fileTable, &itemId, 1);
}
