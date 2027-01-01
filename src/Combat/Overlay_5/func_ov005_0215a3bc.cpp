#include <globaldefs.h>
#include "Resource/GameResources.h"
#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif


struct Struct_ov005_02153954 {
    char unknown_0_[R(0x3d44, 0x3dcc)];
    unsigned int flags_3dcc_;
};

struct Struct_ov005_02159850 {
    char unknown_0_[R(0x34f8, 0x3708)];
    int* pEquipMenuTask_3708_;
};

extern "C" void* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" void DrawEquipMenuSortButtonMetatile_ov023_021e32cc(void* equipMenu, int x, int y);

// USA: DrawEquipMenuSortButton_ov005_0215a3bc
extern "C" ARM void DrawEquipMenuSortButton_ov005_0215a3bc(Struct_ov005_02153954* equipMenuUI) {
    short x = R(0x81, 0x80);
    short y = R(0xb4, 0xb0);
    if (equipMenuUI->flags_3dcc_ & 0x80000) {
        x++;
        y++;
        equipMenuUI->flags_3dcc_ &= ~0x80000;
    }
    DrawEquipMenuSortButtonMetatile_ov023_021e32cc(GetEquipMenu_ov017_021a193c(((Struct_ov005_02159850*)GetGameResources())->pEquipMenuTask_3708_), x, y);
}
