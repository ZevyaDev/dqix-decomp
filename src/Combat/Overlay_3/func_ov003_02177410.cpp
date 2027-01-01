#include <globaldefs.h>
#if defined(jpn)
extern const char* data_ov003_0217ece0;
enum { Enum_ov003_02177410_13=0xc };
enum { Enum_ov003_02177410_336 = 0x144 };
enum { Enum_ov003_02177410_2204 = 0x818 };
enum { Enum_ov003_02177410_2208 = 0x81c };
enum { Enum_ov003_02177410_4163 = 0xfbf };
#else
enum { Enum_ov003_02177410_13=0xd };
enum { Enum_ov003_02177410_336 = 0x150 };
enum { Enum_ov003_02177410_2204 = 0x89c };
enum { Enum_ov003_02177410_2208 = 0x8a0 };
enum { Enum_ov003_02177410_4163 = 0x1043 };
#endif
#include "GameState/GameState.h"

struct MenuLayout_0207fdcc_2;
extern "C" void ShowMenuLayoutWindow_02080c20(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
struct MenuLayout_02081214;
extern "C" void* FindMenuLayoutString_02081214(struct MenuLayout_02081214* menuLayout, int stringId);
extern "C" void SetMenuLayoutTextOffsetX_0208077c(void* menuLayout, int textId, short offsetX);
struct MenuLayout_02080cc0;
extern "C" void SetMenuLayoutTextColor_02080cc0(struct MenuLayout_02080cc0* menuLayout, int textId, int color);
struct MenuLayout_02080f8c;
extern "C" void SetMenuLayoutTextString_02080f8c(struct MenuLayout_02080f8c* menuLayout, int textId, int text);
extern "C" void CapitalizeMenuLayoutText_020805f4(void* menuLayout, int textId);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

struct Struct_ov003_0217faa4 {
    unsigned char recordIndices_0_[8];
};
extern Struct_ov003_0217faa4 gEquipmentListEntryIndices_ov003_0217faa4;

struct Struct_ov003_02177410 {
    char unknown_0_[4];
    int pName_4_;
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
    char unknown_c_[0x18 - 0xc];
    short itemId_18_;
    char unknown_1a_[0x20 - 0x1a];
};

struct Struct_ov003_02177410_2 {
    char unknown_0_[0x194];
    Struct_ov003_02177410 equipment_194_[8];
};

struct Struct_ov003_02177410_3 {
    char unknown_0_[Enum_ov003_02177410_336];
    Struct_ov003_02177410_2* pPartyMemberData_150_;
};

struct Struct_ov003_02177410_4 {
    char unknown_0_[Enum_ov003_02177410_2204];
    struct MenuLayout_0207fdcc_2* pMenuLayout_89c_;
    char unknown_8a0_[Enum_ov003_02177410_4163 - Enum_ov003_02177410_2208];
    signed char memberIndex_1043_;
};

// USA: ShowShopMemberEquipment_ov003_02177410
extern "C" ARM void ShowShopMemberEquipment_ov003_02177410(Struct_ov003_02177410_4* shop) {
    GameState* gameState = GameState::GetInstance();
    struct MenuLayout_0207fdcc_2* menuLayout = shop->pMenuLayout_89c_;
    ShowMenuLayoutWindow_02080c20(menuLayout, 0xe);
    SetMenuLayoutWindowPalette_02080c68(menuLayout, 0xe, 0);

    Struct_ov003_02177410_3* partyMember = (Struct_ov003_02177410_3*)GetPartyMemberBaseByIndex_0200ff1c(gameState, shop->memberIndex_1043_);
    if (partyMember == NULL) {
        return;
    }

    Struct_ov003_0217faa4 recordIndices = gEquipmentListEntryIndices_ov003_0217faa4;
#if !defined(jpn)
    int noEquipmentText = (int)FindMenuLayoutString_02081214((struct MenuLayout_02081214*)menuLayout, 0x14);
#endif
    for (short i = 0; i < 8; i++) {
        short textId = i + 0x68;
#if defined(jpn)
        int rowText = (int)data_ov003_0217ece0;
#else
        int rowText = noEquipmentText;
#endif
        int color = 3;
        unsigned char recordIndex = recordIndices.recordIndices_0_[i];
        if (recordIndex != 0xff) {
            Struct_ov003_02177410* equippedItem = &partyMember->pPartyMemberData_150_->equipment_194_[recordIndex];
            if (equippedItem == NULL) {
                continue;
            }
            if (equippedItem->itemId_18_ > 0 && equippedItem->category_8_0_ != 0xb) {
                rowText = equippedItem->pName_4_;
                color = 0xf;
            }
        }
        SetMenuLayoutTextOffsetX_0208077c(menuLayout, textId, Enum_ov003_02177410_13);
        SetMenuLayoutTextColor_02080cc0((struct MenuLayout_02080cc0*)menuLayout, textId, color);
        SetMenuLayoutTextString_02080f8c((struct MenuLayout_02080f8c*)menuLayout, textId, rowText);
#if !defined(jpn)
        CapitalizeMenuLayoutText_020805f4(menuLayout, textId);
#endif
    }

    OpenMenuLayoutWindow_020813ec(menuLayout, 0xe);
}
