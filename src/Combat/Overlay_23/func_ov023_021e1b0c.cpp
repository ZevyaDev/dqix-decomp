#include <globaldefs.h>

struct Struct_ov023_021e1b0c_2 {
    Struct_ov023_021e1b0c_2* pNext_0_;
    unsigned char unknown_4_[6];
    unsigned short unknown_a_;
    unsigned short unknown_c_;
    unsigned char unknown_e_0_ : 1;
    unsigned char unknown_e_1_ : 1;
    unsigned char unknown_e_2_ : 6;
    unsigned char unknown_f_;
};

struct Struct_ov023_021e1b0c {
    Struct_ov023_021e1b0c_2* pFirstSortEntry_0_;
    Struct_ov023_021e1b0c_2* unknown_4_;
    short unknown_8_;
};

extern "C" Struct_ov023_021e1b0c_2* TakeNextItemSortListEntryByType_ov023_021e1bac(Struct_ov023_021e1b0c* sortList, int categoryGroup, int category, int subcategory);

// USA: SortEquipMenuItemsByType_ov023_021e1b0c
extern "C" ARM void SortEquipMenuItemsByType_ov023_021e1b0c(void* sortList, int categoryGroup, int category, int subcategory) {
    Struct_ov023_021e1b0c* itemSortList = (Struct_ov023_021e1b0c*)sortList;
	Struct_ov023_021e1b0c_2* entry = TakeNextItemSortListEntryByType_ov023_021e1bac(itemSortList, categoryGroup, category, subcategory);
	if (entry == 0) return;
	itemSortList->pFirstSortEntry_0_ = entry;
	while (entry != 0) {
		Struct_ov023_021e1b0c_2* nextEntry = TakeNextItemSortListEntryByType_ov023_021e1bac(itemSortList, categoryGroup, category, subcategory);
		entry->pNext_0_ = nextEntry;
		entry = nextEntry;
	}
}
