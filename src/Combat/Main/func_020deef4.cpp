#include <globaldefs.h>

struct Struct_020deeb8 {
    unsigned char unknown_0_[0xc];
    int pItems_c_;
    int nameText_10_;
};

struct Struct_020deef4 {
    unsigned char unknown_0_[0x14];
};

extern "C" int PrepareItemFillTables_020deeb8(int fileTable, struct Struct_020deeb8* itemTable, int items, int fileData, int fileSize);
extern "C" int FillItemTableByIds_020def98(int allocator, void* itemTable, void* fileTable, short* itemIds, int itemIdCount);

// USA: LoadItemsByIds_020deef4
extern "C" ARM int LoadItemsByIds_020deef4(int items, int fileData, int fileSize, short* itemIds, short itemIdCount) {
    struct Struct_020deef4 fileTable;
    struct Struct_020deeb8 itemTable;
    PrepareItemFillTables_020deeb8((int)&fileTable, &itemTable, items, fileData, fileSize);
    return FillItemTableByIds_020def98(0, &itemTable, &fileTable, itemIds, itemIdCount);
}
