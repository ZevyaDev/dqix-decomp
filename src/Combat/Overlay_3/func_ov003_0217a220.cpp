#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
enum { Enum_ov003_0217a220_4163 = 0xfbf };
enum { Enum_ov003_0217a220_2204 = 0x818 };
enum { Enum_ov003_0217a220_4110 = 0xf8a };
enum { Enum_ov003_0217a220_4154 = 0xfb6 };
#else
enum { Enum_ov003_0217a220_4163 = 0x1043 };
enum { Enum_ov003_0217a220_2204 = 0x89c };
enum { Enum_ov003_0217a220_4110 = 0x100e };
enum { Enum_ov003_0217a220_4154 = 0x103a };
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);

// USA: UpdateShopSellHeldCursorItem_ov003_0217a220
extern "C" ARM void UpdateShopSellHeldCursorItem_ov003_0217a220(unsigned char* shop) {
    short itemId = -1;
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = gameState->GetPartyMemberByIndex(*(signed char*)(shop + Enum_ov003_0217a220_4163));
    if (partyMember != NULL) {
        unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
        short firstSelectableTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(*(void**)(shop + Enum_ov003_0217a220_2204), 0x15);
        short rowIndex = *(short*)(shop + Enum_ov003_0217a220_4110) - firstSelectableTextId;
        itemId = *(short*)(memberData + rowIndex * 2 + 0x400 + 0x54);
    }
    *(short*)(shop + Enum_ov003_0217a220_4154) = itemId;
}
