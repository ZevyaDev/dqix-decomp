#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int GetMenuHaloObject_ov017_021bdbe4(unsigned char* gameResources);
extern "C" int GetMenuWingsObject_ov017_021bdbd8(unsigned char* gameResources);
extern "C" void DrawCharacterModel_ov023_021e5628(void* characterModel, void* wingsAndHalo);

struct Struct_ov023_021fcd70 { int pWingsObject_0_; int pHaloObject_4_; };
struct Struct_ov023_021fcd70_2 { unsigned char shownModelIndex_0_0_ : 1; unsigned char unknown_0_1_ : 7; };

// USA: func_ov023_021fcd70
extern "C" ARM void func_ov023_021fcd70(void* arg0) {
    int var0 = (int)GetGameResources();
    Struct_ov023_021fcd70 var1;
    if (var0 == 0) {
        var1.pHaloObject_4_ = 0;
        var1.pWingsObject_0_ = 0;
    } else {
        var1.pHaloObject_4_ = GetMenuHaloObject_ov017_021bdbe4((unsigned char*)var0);
        var1.pWingsObject_0_ = GetMenuWingsObject_ov017_021bdbd8((unsigned char*)var0);
    }
    Struct_ov023_021fcd70_2* var2 = (Struct_ov023_021fcd70_2*)((char*)arg0 + 0x1864);
    unsigned int var3 = var2->shownModelIndex_0_0_;
    void* var4 = (char*)arg0 + 0x20 + var3 * 0xc20;
    DrawCharacterModel_ov023_021e5628(var4, &var1);
}
