#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_021785d4_4068 = 0xf60 };
enum { Enum_ov003_021785d4_4096 = 0xf7c };
enum { Enum_ov003_021785d4_2204 = 0x818 };
enum { Enum_ov003_021785d4_4088 = 0xf74 };
#else
enum { Enum_ov003_021785d4_4068 = 0xfe4 };
enum { Enum_ov003_021785d4_4096 = 0x1000 };
enum { Enum_ov003_021785d4_2204 = 0x89c };
enum { Enum_ov003_021785d4_4088 = 0xff8 };
#endif


extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void UpdateShopBuyCursorItem_ov003_02178548(void* shop);
extern "C" void ShowShopItemList_ov003_021767ec(void* shop);
extern "C" void ShowShopEquipComparison_ov003_021769ec(void* shop);
extern "C" void UpdateShopOwnedCountWindow_ov003_02176ed4(void* shop);
extern "C" void ShowShopMemberHeldCounts_ov003_02176f94(void* shop);

// USA: UpdateShopBuyPage_ov003_021785d4
extern "C" ARM void UpdateShopBuyPage_ov003_021785d4(char* shop) {
    int cursorMoveFlags = *(int*)(shop + Enum_ov003_021785d4_4068);
    int pageDelta = 0;
    if (cursorMoveFlags & 0x10) {
        pageDelta = 1;
    } else if (cursorMoveFlags & 0x20) {
        pageDelta -= 1;
    }

    *(short*)(shop + Enum_ov003_021785d4_4096 + 0x14) = *(short*)(shop + Enum_ov003_021785d4_4096 + 0x14) + pageDelta;
    if (*(short*)(shop + Enum_ov003_021785d4_4096 + 0x16) <= *(short*)(shop + Enum_ov003_021785d4_4096 + 0x14)) {
        *(short*)(shop + Enum_ov003_021785d4_4096 + 0x14) = 0;
    }
    if (*(short*)(shop + Enum_ov003_021785d4_4096 + 0x14) < 0) {
        *(short*)(shop + Enum_ov003_021785d4_4096 + 0x14) = *(short*)(shop + Enum_ov003_021785d4_4096 + 0x16) - 1;
    }

    if (pageDelta != 0) {
        void* menuLayout = *(void**)(shop + Enum_ov003_021785d4_2204);
        short firstSelectableTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 3);
        *(short*)(*(void**)(shop + Enum_ov003_021785d4_4088)) = firstSelectableTextId;
        UpdateShopBuyCursorItem_ov003_02178548(shop);
        ShowShopItemList_ov003_021767ec(shop);
        ShowShopEquipComparison_ov003_021769ec(shop);
        UpdateShopOwnedCountWindow_ov003_02176ed4(shop);
        ShowShopMemberHeldCounts_ov003_02176f94(shop);
    }

    UpdateShopBuyCursorItem_ov003_02178548(shop);
    if (*(short*)(shop + Enum_ov003_021785d4_4096) == *(short*)(*(void**)(shop + Enum_ov003_021785d4_4088))) {
        return;
    }
    ShowShopItemList_ov003_021767ec(shop);
    ShowShopEquipComparison_ov003_021769ec(shop);
    UpdateShopOwnedCountWindow_ov003_02176ed4(shop);
    ShowShopMemberHeldCounts_ov003_02176f94(shop);
}
