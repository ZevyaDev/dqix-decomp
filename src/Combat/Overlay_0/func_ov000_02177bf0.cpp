#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#endif

#include "std_library_functions.h"

extern "C" int GetMessageWindow_020421a0();

extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" void BuildPartyMemberWeaponListText_ov000_02177d04(void* battleUI, void* buffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov000_02177bf0 {
    char unknown_0_[0x44];
    int x_44_;
    int y_48_;
};

// USA: func_ov000_02177bf0
extern "C" ARM void func_ov000_02177bf0(void* arg0, struct Struct_ov000_02177bf0* arg1, int arg2, int arg3) {
    char* var0 = (char*)arg0;
    if (arg1 == 0) {
        return;
    }
    int var1 = arg1->x_44_;
    int var2 = arg1->y_48_;
    ConfigureBattleMenuCursors_ov000_0217c638(var0, arg2, arg3);
    char* var3 = var0 + 0x188;
    *(short*)(var3 + 0xa0) = 0x15;
    *(short*)(var3 + 0xa2) = 7;
    *(short*)(var3 + 0xa4) = (var1 >> 3) + 9;
    *(short*)(var3 + 0xa6) = (var2 >> 3) + 1;
    *(short*)(var3 + 0xa8) = 0xc;
    *(short*)(var3 + 0xaa) = 5;
    *(short*)(var3 + 0xac) = 0xa;
    *(short*)(var3 + 0xae) = 0xc;
    *(unsigned char*)(var3 + 0xb1) = 5;
    void* var4 = *(void**)((char*)GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(var4, 0, REGION_OFFSET_1);
    BuildPartyMemberWeaponListText_ov000_02177d04(var0, var4);
#if defined(jpn)
    OpenTextWindow_0205d304(var0 + 0x188, var4, 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(var0 + 0x188, var4, 0, 0, 0, 1, 0, 0);
#endif
}
