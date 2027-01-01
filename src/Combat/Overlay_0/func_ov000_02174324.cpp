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
    char unknown_11c_[0x170 - 0x11c];
    struct Struct_ov000_02174324_2* pMetatiles_170_;
};

extern "C" struct Struct_ov000_02174324* FindPartyMemberPanel_ov000_02161318(struct Struct_ov000_02174324_3* battleUI, int memberIndex);

extern unsigned int gPartyMemberPanelStatusIconFlags_ov000_02183460[];
extern unsigned char gPartyMemberPanelStatusIconMetatileOffsets_ov000_021833b0[];

// USA: func_ov000_02174324
#if defined(jpn)
enum { Enum_ov000_02174324_92 = 0x58 };
#else
enum { Enum_ov000_02174324_92 = 0x5c };
#endif
extern "C" ARM int func_ov000_02174324(struct Struct_ov000_02174324_3* arg0, int arg1, int arg2, int arg3) {
    struct Struct_ov000_02174324* var0 = FindPartyMemberPanel_ov000_02161318(arg0, arg1);
    if (var0 == NULL) return 0;

    int var1 = 0;
    int var2 = 0;
    unsigned int var3 = var0->statusFlags_28_;
    unsigned char var4;
    unsigned char var5;

    while (gPartyMemberPanelStatusIconFlags_ov000_02183460[var1] != 0) {
        unsigned int var6 = gPartyMemberPanelStatusIconFlags_ov000_02183460[var1];
        if (var0->statusFlags_28_ & var6) {
            if (var6 == 2 && var0->unknown_2f_ != 2 && var1 == 4) {
                var1++;
                continue;
            }
            var4 = gPartyMemberPanelStatusIconMetatileOffsets_ov000_021833b0[var1] + 0x15;
            var5 = arg1 + Enum_ov000_02174324_92;
            var2 = 1;
            break;
        }
        var1++;
    }

    if ((var3 & 0x80000) && var1 >= 4) {
        if (var0->unknown_25_ != 9) {
            var5 = arg1 + Enum_ov000_02174324_92;
            var2 = 1;
            var4 = 0x1f;
        }
    }

    if (!var2) return 0;

    struct Struct_ov000_02174324_2* var7 = &arg0->pMetatiles_170_[var4];
    var7->positionX_14_ = arg2 << 12;
    var7->positionY_18_ = arg3 << 12;
    var7->destinationObjIndex_22_ = var5;
    var7->priority_26_ = 1;
    ((OBJSpriteSet*)(arg0->unknown_11c_))->DrawMetatile((OBJSpriteSet::Metatile*)(var7));
    return 1;
}
