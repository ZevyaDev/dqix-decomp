#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02178548_2204 = 0x818 };
enum { Enum_ov003_02178548_4102 = 0xf82 };
enum { Enum_ov003_02178548_4116 = 0xf90 };
enum { Enum_ov003_02178548_2101 = 0x7b1 };
enum { Enum_ov003_02178548_2048 = 0x700 };
enum { Enum_ov003_02178548_72 = 0xc4 };
enum { Enum_ov003_02178548_4096 = 0xf00 };
enum { Enum_ov003_02178548_58 = 0xb6 };
#else
enum { Enum_ov003_02178548_2204 = 0x89c };
enum { Enum_ov003_02178548_4102 = 0x1006 };
enum { Enum_ov003_02178548_4116 = 0x1014 };
enum { Enum_ov003_02178548_2101 = 0x835 };
enum { Enum_ov003_02178548_2048 = 0x800 };
enum { Enum_ov003_02178548_72 = 0x48 };
enum { Enum_ov003_02178548_4096 = 0x1000 };
enum { Enum_ov003_02178548_58 = 0x3a };
#endif


extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);

// USA: UpdateShopBuyCursorItem_ov003_02178548
extern "C" ARM void UpdateShopBuyCursorItem_ov003_02178548(unsigned char* shop) {
	void* menuLayout = *(void**)(shop + Enum_ov003_02178548_2204);
	short firstSelectableTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 3);
	short cursorTextId = *(short*)(shop + Enum_ov003_02178548_4102);
	int rowIndex = cursorTextId - firstSelectableTextId;
	short page = *(short*)(shop + Enum_ov003_02178548_4116);
	short itemIndex = (short)(page * 6 + rowIndex);

	unsigned char itemCount = *(unsigned char*)(shop + Enum_ov003_02178548_2101);
	if ((int)itemCount <= (int)itemIndex) {
		itemIndex = (short)(itemCount - 1);
	}

	short itemId = *(short*)(shop + Enum_ov003_02178548_2048 + itemIndex * 2 + Enum_ov003_02178548_72);
	*(short*)(shop + Enum_ov003_02178548_4096 + Enum_ov003_02178548_58) = itemId;

	short firstRowTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 3);
	int clampedRowIndex = itemIndex % 6;
#if defined(jpn)
	*(short*)(shop + 0xf00 + 0x82) = (short)(clampedRowIndex + firstRowTextId);
#else
	*(short*)(shop + 0x1000 + 6) = (short)(clampedRowIndex + firstRowTextId);
#endif
}
