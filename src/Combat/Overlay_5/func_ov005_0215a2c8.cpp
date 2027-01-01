
#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

struct Struct_ov005_02153954 {
    char unknown_0_[LOW_REGION(0x3d34, 0x3dbc)];
    unsigned char unknown_3dbc_;
    char unknown_3dbd_[0x3dcc - 0x3dbd];
    unsigned int flags_3dcc_;
    char unknown_3dd0_[0x3df4 - 0x3dd0];
    unsigned char unknown_3df4_[8];
};

struct Struct_ov005_02159850 {
    char unknown_0_[LOW_REGION(0x34f8, 0x3708)];
    int* pEquipMenuTask_3708_;
};

extern "C" void* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" void DrawEquipMenuPageArrows_ov023_021e31e4(void* equipMenu, int leftX, int leftY, int rightX, short rightY);

// USA: DrawEquipMenuPageArrows_ov005_0215a2c8
extern "C" ARM void DrawEquipMenuPageArrows_ov005_0215a2c8(Struct_ov005_02153954* equipMenuUI) {
    if (equipMenuUI->unknown_3df4_[equipMenuUI->unknown_3dbc_] == 1)
        return;
    short leftX = 0x8e;
    short leftY = 0xa0;
    if (equipMenuUI->flags_3dcc_ & 0x20000) {
        leftX--;
        leftY++;
        equipMenuUI->flags_3dcc_ &= ~0x20000;
    }
    short rightX = 0xeb;
    short rightY = 0xa0;
    if (equipMenuUI->flags_3dcc_ & 0x40000) {
        rightX++;
        rightY++;
        equipMenuUI->flags_3dcc_ &= ~0x40000;
    }
    DrawEquipMenuPageArrows_ov023_021e31e4(GetEquipMenu_ov017_021a193c(((Struct_ov005_02159850*)GetGameResources())->pEquipMenuTask_3708_), leftX, leftY, rightX, rightY);
}
