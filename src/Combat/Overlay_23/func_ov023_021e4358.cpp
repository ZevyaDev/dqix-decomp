#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

extern "C" void GetLayoutGroupFirstElementPosition_ov023_021e2bdc(void* layout, int groupId, short* outX, short* outY);

struct Struct_ov023_021e4358 {
    char unknown_0_[0xc8];
    void* pSpriteSet_c8_;
    void* pMetatiles_cc_;
    #if defined(jpn)
    char unknown_d0_[0x4e4 - 0xd0];
#else
    char unknown1_d0_[0x4e8 - 0xd0];
#endif
    int unknown_4e8_;
    #if defined(jpn)
    char unknown1_4e8_[0x56c - 0x4e8];
#else
    char unknown_4ec_[0x634 - 0x4ec];
#endif
    unsigned short flags_634_;
};

struct Struct_ov023_021e4358_2 {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x26 - 0x23];
    unsigned char priority_26_;
};

// USA: DrawEquipMenuSwitchMemberButton_ov023_021e4358
extern "C" ARM void DrawEquipMenuSwitchMemberButton_ov023_021e4358(Struct_ov023_021e4358* equipMenu) {
    if (equipMenu->unknown_4e8_ == 1) return;
    short x, y;
    void* metatiles = equipMenu->pMetatiles_cc_;
    GetLayoutGroupFirstElementPosition_ov023_021e2bdc((char*)equipMenu + 0xd4, 0x20, &x, &y);
    if (equipMenu->flags_634_ & 0x400) {
        x++;
        y++;
        equipMenu->flags_634_ &= ~0x400;
    }
    Struct_ov023_021e4358_2* button = (Struct_ov023_021e4358_2*)metatiles;
    button->positionX_14_ = x << 12;
    button->positionY_18_ = y << 12;
    button->destinationObjIndex_22_ = 0x7b;
    button->priority_26_ = 2;
    ((OBJSpriteSet*)(equipMenu->pSpriteSet_c8_))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles));
}
