#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#if defined(jpn)
enum { Enum_ov000_02166978_22289 = 0x5901, Enum_ov000_02166978_14176 = 0x371c, Enum_ov000_02166978_21076 = 0x5310, Enum_ov000_02166978_22008 = 0x57e8 };
#else
enum { Enum_ov000_02166978_22289 = 0x5711, Enum_ov000_02166978_14176 = 0x3760, Enum_ov000_02166978_21076 = 0x5254, Enum_ov000_02166978_22008 = 0x55f8 };
#endif
#include "Filesystem/BackgroundLoader.h"
#include "NitroSDK/Graphics.h"
#include "Resource/GameResources.h"

extern "C" void UpdateLidSleep_02012de8(void);
extern "C" void func_ov000_021723a8(void* arg0, void* arg1);
extern "C" void func_ov000_02172128(void* arg0, void* arg1);
extern "C" int LoadBattleUI_ov000_021729ac(void* battleUI);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);

// USA: func_ov000_02166978
extern "C" ARM void func_ov000_02166978(unsigned char* arg0) {
    char* var0 = (char*)GetGameResources();
    BackgroundLoader* var1 = BackgroundLoader::GetInstance();
    *(signed char*)(arg0 + Enum_ov000_02166978_22289) = 0;
    for (;;) {
        signed char var2 = *(signed char*)(arg0 + Enum_ov000_02166978_22289);
        if (var2 == 0) {
            FontLoader_0208cb08* var3 = GetFontLoader_02094a00();
            ClearLoadedFontSets_02094b40(var3);
            RequestFontLoad_02094b34(var3, 0x65, 500, 0, 0);
            *(signed char*)(arg0 + Enum_ov000_02166978_22289) = 1;
        } else if (var2 == 1) {
            if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00()) != 0) {
                *(signed char*)(arg0 + Enum_ov000_02166978_22289) = -1;
                break;
            }
        }
        var1->RemoveAllLocks();
        UpdateLidSleep_02012de8();
    }
    func_ov000_021723a8(arg0 + Enum_ov000_02166978_14176, var0 + 0x128);
    func_ov000_02172128(arg0 + Enum_ov000_02166978_14176, arg0 + 0x1c);
    *(unsigned char**)(arg0 + Enum_ov000_02166978_21076) = arg0 + 0x30;
    while (LoadBattleUI_ov000_021729ac(arg0 + Enum_ov000_02166978_14176) == 0) {
        var1->RemoveAllLocks();
        UpdateLidSleep_02012de8();
    }
    DISPCNT = (DISPCNT & ~0x1f00) | 0x1100;
    *(int*)(arg0 + Enum_ov000_02166978_22008) = 1;
    SetBattleSceneFlags_ov000_02160fa8(arg0, 0x20);
}
