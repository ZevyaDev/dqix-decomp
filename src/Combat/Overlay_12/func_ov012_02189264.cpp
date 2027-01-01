#if defined(jpn)
enum { Enum_ov012_02189264_4976 = 0x1340, Enum_ov012_02189264_4892 = 0x1300, Enum_ov012_02189264_4900 = 0x1308, Enum_ov012_02189264_3368 = 0xd0c, Enum_ov012_02189264_5020 = 0x1364 };
#else
enum { Enum_ov012_02189264_4976 = 0x1370, Enum_ov012_02189264_4892 = 0x131c, Enum_ov012_02189264_4900 = 0x1324, Enum_ov012_02189264_3368 = 0xd28, Enum_ov012_02189264_5020 = 0x139c };
#endif

#include <globaldefs.h>
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

struct GameResources;
void SetSubBrightness(GameResources*, int, int);
int IsSubBrightnessTransitionActive(GameResources*);
extern "C" void ClosePlayerInfoPanel_ov023_021e7340(void* panel);
extern "C" void SetProfilePageDefaultTexts_ov023_021e6594(void* profileMenu);
extern "C" void* func_020d6c00(void);
struct GlobalFlags_02038598_4;
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);

// USA: UpdateProfileMenuExit_ov012_02189264
extern "C" ARM void UpdateProfileMenuExit_ov012_02189264(char* profileMenu) {
    GameResources* gameResources = GetGameResources();
    unsigned char step = *(unsigned char*)(profileMenu + Enum_ov012_02189264_4976);
    if (step == 0) {
        SetSubBrightness(gameResources, ~0xf, 0xf);
        (*(unsigned char*)(profileMenu + Enum_ov012_02189264_4976))++;
        return;
    }
    if (step != 1) return;
    if (IsSubBrightnessTransitionActive(gameResources) != 0) return;

    *(int*)(profileMenu + Enum_ov012_02189264_4892) = 0;
    *(int*)(profileMenu + Enum_ov012_02189264_4900) = 0;
    ClosePlayerInfoPanel_ov023_021e7340(profileMenu + Enum_ov012_02189264_3368);
    SetProfilePageDefaultTexts_ov023_021e6594(profileMenu);
    ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 0xf);
    ClearFlags00(gameResources, 0x10);
    *(int*)(profileMenu + Enum_ov012_02189264_5020) = 1;
    *(unsigned char*)(profileMenu + Enum_ov012_02189264_4976) = 0;
}
