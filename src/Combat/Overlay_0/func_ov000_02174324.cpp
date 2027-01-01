#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov000_02174324 {
    char unknown_0_[0x25];
    unsigned char unknown_25_;
    char unknown_26_[0x28 - 0x26];
    unsigned int statusFlags_28_;
    char unknown_2c_[0x2f - 0x2c];
    unsigned char unknown_2f_;
};

struct Struct_ov000_02174324_2 {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x26 - 0x23];
    unsigned char priority_26_;
    char unknown_27_[0x28 - 0x27];
};

struct Struct_ov000_02174324_3 {
    char unknown_0_[0x11c];
    char spriteSet_11c_[0x170 - 0x11c];
    struct Struct_ov000_02174324_2* pMetatiles_170_;
};

extern "C" struct Struct_ov000_02174324* FindPartyMemberPanel_ov000_02161318(struct Struct_ov000_02174324_3* battleUI, int memberIndex);

extern unsigned int gPartyMemberPanelStatusIconFlags_ov000_02183460[];
extern unsigned char gPartyMemberPanelStatusIconMetatileOffsets_ov000_021833b0[];

// USA: DrawPartyMemberPanelStatusIcon_ov000_02174324
#if defined(jpn)
enum { Enum_ov000_02174324_92 = 0x58 };
#else
enum { Enum_ov000_02174324_92 = 0x5c };
#endif
extern "C" ARM int DrawPartyMemberPanelStatusIcon_ov000_02174324(struct Struct_ov000_02174324_3* battleUI, int memberIndex, int x, int y) {
    struct Struct_ov000_02174324* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
    if (panel == NULL) return 0;

    int i = 0;
    int hasIcon = 0;
    unsigned int statusFlags = panel->statusFlags_28_;
    unsigned char metatileIndex;
    unsigned char destinationObjIndex;

    while (gPartyMemberPanelStatusIconFlags_ov000_02183460[i] != 0) {
        unsigned int statusFlag = gPartyMemberPanelStatusIconFlags_ov000_02183460[i];
        if (panel->statusFlags_28_ & statusFlag) {
            if (statusFlag == 2 && panel->unknown_2f_ != 2 && i == 4) {
                i++;
                continue;
            }
            metatileIndex = gPartyMemberPanelStatusIconMetatileOffsets_ov000_021833b0[i] + 0x15;
            destinationObjIndex = memberIndex + Enum_ov000_02174324_92;
            hasIcon = 1;
            break;
        }
        i++;
    }

    if ((statusFlags & 0x80000) && i >= 4) {
        if (panel->unknown_25_ != 9) {
            destinationObjIndex = memberIndex + Enum_ov000_02174324_92;
            hasIcon = 1;
            metatileIndex = 0x1f;
        }
    }

    if (!hasIcon) return 0;

    struct Struct_ov000_02174324_2* metatile = &battleUI->pMetatiles_170_[metatileIndex];
    metatile->positionX_14_ = x << 12;
    metatile->positionY_18_ = y << 12;
    metatile->destinationObjIndex_22_ = destinationObjIndex;
    metatile->priority_26_ = 1;
    ((OBJSpriteSet*)(battleUI->spriteSet_11c_))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
    return 1;
}
