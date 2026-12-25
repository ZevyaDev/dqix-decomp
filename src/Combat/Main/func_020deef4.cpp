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

// USA: func_020deef4
extern "C" ARM int func_020deef4(int arg0, int arg1, int arg2, short* arg3, short arg4) {
    struct Struct_020deef4 var0;
    struct Struct_020deeb8 var1;
    PrepareItemFillTables_020deeb8((int)&var0, &var1, arg0, arg1, arg2);
    return FillItemTableByIds_020def98(0, &var1, &var0, arg3, arg4);
}
