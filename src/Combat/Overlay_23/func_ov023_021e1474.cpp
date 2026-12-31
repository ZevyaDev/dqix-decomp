#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct ItemTable_020deb08;
extern "C" short GetItemTableSlotCount_020deb08(struct ItemTable_020deb08* itemTable);

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);

struct Struct_ov023_021e1474 {
    char unknown_0_[0xc];
    int obtainedFlagNumberBits_c_;
};

struct Struct_ov023_021e1474_2 {
    char unknown_0_[4];
    Struct_ov023_021e1474* pItemData_4_;
    short itemId_8_;
    char unknown_a_[0xe - 0xa];
    unsigned char flagsAndCategory_e_;
    char unknown_f_[0x10 - 0xf];
};

struct Struct_ov002_0215b2c8 {
    int pHead_0_;
    Struct_ov023_021e1474_2* pEntries_4_;
    short entryCount_8_;
};

// USA: FillItemSortListEntryData_ov023_021e1474
extern "C" ARM void FillItemSortListEntryData_ov023_021e1474(Struct_ov002_0215b2c8* sortList, struct ItemTable_0201099c_10* itemTable) {
    if (!itemTable) return;

    GetItemTableSlotCount_020deb08((struct ItemTable_020deb08*)itemTable);

    Struct_ov023_021e1474_2* entry;
    Struct_ov023_021e1474_2* entries = sortList->pEntries_4_;
    short entryCount = sortList->entryCount_8_;
    for (short i = 0; i < entryCount; i++) {
        entry = &entries[i];
        Struct_ov023_021e1474* itemData = (Struct_ov023_021e1474*)FindItemData_020dedd0(itemTable, entry->itemId_8_);
        entry->pItemData_4_ = itemData;
        if (!itemData) continue;

        int obtainedFlagNumber = (unsigned short)((unsigned int)(itemData->obtainedFlagNumberBits_c_ << 9) >> 21);
        if (obtainedFlagNumber <= 0) continue;

        void* flagManager = func_0205ec34();
        int flagOffset = obtainedFlagNumber + 0x76;
        unsigned char* flags = (unsigned char*)flagManager + 0x8c;
        if (func_0206dfb0((int)flagManager, flags, flagOffset + 0xc00)) {
            entry->flagsAndCategory_e_ |= 0x2;
        }
    }

    sortList->pHead_0_ = 0;
}
