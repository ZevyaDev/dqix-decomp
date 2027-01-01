#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_0217a14c_4068 = 0xf60 };
enum { Enum_ov003_0217a14c_4096 = 0xf7c };
enum { Enum_ov003_0217a14c_4088 = 0xf74 };
#else
enum { Enum_ov003_0217a14c_4068 = 0xfe4 };
enum { Enum_ov003_0217a14c_4096 = 0x1000 };
enum { Enum_ov003_0217a14c_4088 = 0xff8 };
#endif


extern "C" void UpdateShopSellCursorItem_ov003_02179ff0(void* shop);
extern "C" void ShowShopSellList_ov003_02177dd4(void* shop);
extern "C" void ShowShopEquipComparison_ov003_021769ec(void* shop);

// USA: UpdateShopSellPage_ov003_0217a14c
extern "C" ARM void UpdateShopSellPage_ov003_0217a14c(void* shop) {
    char* shopBytes = (char*)shop;
    int cursorMoveFlags = *(int*)(shopBytes + Enum_ov003_0217a14c_4068);
    int pageDelta = 0;
    if (cursorMoveFlags & 0x10) {
        pageDelta = 1;
    } else if (cursorMoveFlags & 0x20) {
        pageDelta -= 1;
    }

    *(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x14) = *(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x14) + pageDelta;
    if (*(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x16) <= *(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x14)) {
        *(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x14) = 0;
    }
    if (*(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x14) < 0) {
        *(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x14) = *(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0x16) - 1;
    }

    if (pageDelta != 0) {
        UpdateShopSellCursorItem_ov003_02179ff0(shopBytes);
        ShowShopSellList_ov003_02177dd4(shopBytes);
        if (*(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0xc) == 0x77) {
            ShowShopEquipComparison_ov003_021769ec(shopBytes);
        }
    }
    UpdateShopSellCursorItem_ov003_02179ff0(shopBytes);

    if (*(short*)(shopBytes + Enum_ov003_0217a14c_4096) == **(short**)(shopBytes + Enum_ov003_0217a14c_4088)) return;
    ShowShopSellList_ov003_02177dd4(shopBytes);
    if (*(short*)(shopBytes + Enum_ov003_0217a14c_4096 + 0xc) != 0x77) return;
    ShowShopEquipComparison_ov003_021769ec(shopBytes);
}
