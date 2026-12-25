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

// USA: func_020def44
extern "C" ARM int func_020def44(int arg0, int arg1, int arg2, short arg3) {
    struct Struct_020deeb8 var0;
    struct Struct_020def44 var1;
    PrepareItemFillTables_020deeb8((int)&var1, &var0, arg0, arg1, arg2);
    return FillItemTableByIds_020def98(0, &var0, &var1, &arg3, 1);
}
