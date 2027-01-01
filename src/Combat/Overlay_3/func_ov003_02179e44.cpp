#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02179e44_4112 = 0xf8c };
enum { Enum_ov003_02179e44_4116 = 0xf90 };
enum { Enum_ov003_02179e44_4118 = 0xf92 };
enum { Enum_ov003_02179e44_4124 = 0xf98 };
enum { Enum_ov003_02179e44_4144 = 0xfac };
enum { Enum_ov003_02179e44_4163 = 0xfbf };
enum { Enum_ov003_02179e44_2204 = 0x818 };
#else
enum { Enum_ov003_02179e44_4112 = 0x1010 };
enum { Enum_ov003_02179e44_4116 = 0x1014 };
enum { Enum_ov003_02179e44_4118 = 0x1016 };
enum { Enum_ov003_02179e44_4124 = 0x101c };
enum { Enum_ov003_02179e44_4144 = 0x1030 };
enum { Enum_ov003_02179e44_4163 = 0x1043 };
enum { Enum_ov003_02179e44_2204 = 0x89c };
#endif

#include "GameState/GameState.h"

extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
struct ItemBag_020a0b8c;
extern "C" int CountUsedBagSlots_020a0b8c(struct ItemBag_020a0b8c* bag);

// USA: UpdateShopSellOwner_ov003_02179e44
extern "C" ARM int UpdateShopSellOwner_ov003_02179e44(char* shop) {
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    int memberCount = *(int*)(shop + Enum_ov003_02179e44_4144);
    void* menuLayout = *(void**)(shop + Enum_ov003_02179e44_2204);
    int windowId;
    switch (memberCount) {
        case 1: windowId = 0x11; break;
        case 2: windowId = 0x12; break;
        case 3: windowId = 0x13; break;
        case 4: windowId = 0x14; break;
    }

    *(char*)(shop + Enum_ov003_02179e44_4163) = -1;
    short firstSelectableTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, windowId);
    short ownerCursorTextId = *(short*)(shop + Enum_ov003_02179e44_4112);
    int memberRowCount = *(int*)(shop + Enum_ov003_02179e44_4144);
    short rowIndex = (short)(ownerCursorTextId - firstSelectableTextId);
    if (memberRowCount > rowIndex) {
        int memberIndex = *(int*)(shop + Enum_ov003_02179e44_4124 + rowIndex * 4);
        *(char*)(shop + Enum_ov003_02179e44_4163) = (char)memberIndex;
        *(short*)(shop + Enum_ov003_02179e44_4116) = 0;
        *(short*)(shop + Enum_ov003_02179e44_4118) = 1;
        return 1;
    } else {
        int bagItemCount = CountUsedBagSlots_020a0b8c((struct ItemBag_020a0b8c*)party);
        int pageCount = (bagItemCount + 7) / 8;
        *(short*)(shop + Enum_ov003_02179e44_4116) = 0;
        *(short*)(shop + Enum_ov003_02179e44_4118) = pageCount;
        short clampedPageCount = *(short*)(shop + Enum_ov003_02179e44_4118);
        if (clampedPageCount == 0) {
            clampedPageCount = 1;
            *(short*)(shop + Enum_ov003_02179e44_4118) = clampedPageCount;
        }
        return clampedPageCount;
    }
}
