#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02177300_4124 = 0xf98 };
enum { Enum_ov003_02177300_4144 = 0xfac };
enum { Enum_ov003_02177300_2204 = 0x818 };
#else
enum { Enum_ov003_02177300_4124 = 0x101c };
enum { Enum_ov003_02177300_4144 = 0x1030 };
enum { Enum_ov003_02177300_2204 = 0x89c };
#endif

#include "GameState/GameState.h"

struct MenuLayout_0207fdcc_2;
extern "C" void ShowMenuLayoutWindow_02080c20(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
struct MenuLayout_02080f8c;
extern "C" void SetMenuLayoutTextString_02080f8c(struct MenuLayout_02080f8c* menuLayout, int textId, int text);
struct MenuLayout_02080cc0;
extern "C" void SetMenuLayoutTextColor_02080cc0(struct MenuLayout_02080cc0* menuLayout, int textId, int color);
extern "C" int GetPartyMemberHPColor_020dcc98(int partyMemberIndex);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: ShowShopEquipMemberList_ov003_02177300
#pragma opt_common_subs off
extern "C" ARM void ShowShopEquipMemberList_ov003_02177300(char* shop) {
    GameState* gameState = GameState::GetInstance();
    int memberCount = *(int*)(shop + Enum_ov003_02177300_4144);
    struct MenuLayout_0207fdcc_2* menuLayout = *(struct MenuLayout_0207fdcc_2**)(shop + Enum_ov003_02177300_2204);
    int windowId = -1, nameTextId = -1;

    switch (memberCount) {
    case 2:
        windowId = 0xb;
        nameTextId = 0x5d;
        break;
    case 3:
        windowId = 0xc;
        nameTextId = 0x60;
        break;
    case 4:
        windowId = 0xd;
        nameTextId = 0x64;
        break;
    }
    if (windowId < 0) {
        return;
    }

    ShowMenuLayoutWindow_02080c20(menuLayout, windowId);
    SetMenuLayoutWindowPalette_02080c68(menuLayout, windowId, 0);

    int name;
    unsigned char i;
    for (i = 0; i < *(int*)(shop + Enum_ov003_02177300_4144); i++) {
        name = 0;
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, *(int*)(shop + Enum_ov003_02177300_4124 + i * 4));
        if (partyMember != 0) {
            name = *(int*)((char*)partyMember + 0x134);
        }
        SetMenuLayoutTextString_02080f8c((struct MenuLayout_02080f8c*)menuLayout, nameTextId, name);

        int color = GetPartyMemberHPColor_020dcc98((signed char)*(int*)(shop + Enum_ov003_02177300_4124 + i * 4));
        SetMenuLayoutTextColor_02080cc0((struct MenuLayout_02080cc0*)menuLayout, nameTextId, color);

        nameTextId = (short)(nameTextId + 1);
    }

    OpenMenuLayoutWindow_020813ec(menuLayout, windowId);
}
