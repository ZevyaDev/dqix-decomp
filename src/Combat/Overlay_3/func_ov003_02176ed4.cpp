#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02176ed4_4154 = 0xfb6 };
enum { Enum_ov003_02176ed4_2164 = 0x7f0 };
enum { Enum_ov003_02176ed4_2204 = 0x818 };
#else
enum { Enum_ov003_02176ed4_4154 = 0x103a };
enum { Enum_ov003_02176ed4_2164 = 0x874 };
enum { Enum_ov003_02176ed4_2204 = 0x89c };
#endif

#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState*);

struct MenuLayout_0207fdcc_2;
extern "C" void ShowMenuLayoutWindow_02080c20(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void HideMenuLayoutWindow_02080c04(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
};
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

struct Party_02053f7c;
extern "C" short CountOwnedItem_02086aec(struct Party_02053f7c* party, int itemId);

struct MenuLayout_02080fa8;
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);

extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: UpdateShopOwnedCountWindow_ov003_02176ed4
extern "C" ARM void UpdateShopOwnedCountWindow_ov003_02176ed4(char* shop) {
    struct MenuLayout_0207fdcc_2* menuLayout = *(struct MenuLayout_0207fdcc_2**)(shop + Enum_ov003_02176ed4_2204);
    struct Party_02053f7c* party = (struct Party_02053f7c*)GetParty_02010828(GameState::GetInstance());
    ShowMenuLayoutWindow_02080c20(menuLayout, 8);
    SetMenuLayoutWindowPalette_02080c68(menuLayout, 8, 0);
    int isEquipment = 0;
    struct ItemData_0201099c_9* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_02176ed4_2164), *(short*)(shop + Enum_ov003_02176ed4_4154));
    if (item != NULL) {
        int isEquipmentCategory = (item->category_8_0_ <= 7) ? 1 : isEquipment;
        isEquipment = (isEquipmentCategory != 0);
    }
    if (isEquipment != 0) {
        short itemId = *(short*)(shop + Enum_ov003_02176ed4_4154);
        int ownedCount = CountOwnedItem_02086aec(party, itemId);
        SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menuLayout, 0x54, ownedCount);
    } else {
        HideMenuLayoutWindow_02080c04(menuLayout, 8);
    }
    OpenMenuLayoutWindow_020813ec(menuLayout, 8);
}
