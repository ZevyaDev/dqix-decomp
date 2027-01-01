#if defined(jpn)
enum {
    Enum_ov012_021884f4_4976 = 0x1340,
    Enum_ov012_021884f4_4977 = 0x1341,
    Enum_ov012_021884f4_5024 = 0x1368,
    Enum_ov012_021884f4_172 = 0x90,
    Enum_ov012_021884f4_5096 = 0x1440,
    Enum_ov012_021884f4_5060 = 0x141c,
    Enum_ov012_021884f4_5064 = 0x1420
};
#else
enum {
    Enum_ov012_021884f4_4976 = 0x1370,
    Enum_ov012_021884f4_4977 = 0x1371,
    Enum_ov012_021884f4_5024 = 0x13a0,
    Enum_ov012_021884f4_172 = 0xac,
    Enum_ov012_021884f4_5096 = 0x13e8,
    Enum_ov012_021884f4_5060 = 0x13c4,
    Enum_ov012_021884f4_5064 = 0x13c8
};
#endif

#include <globaldefs.h>

struct Struct_ov012_021884f4 {
    unsigned short dqLocationCount_0_0_ : 5;
    unsigned short accoladeCount_0_5_ : 11;
};

extern "C" int FindProfileTitleIndex_ov012_02184384(unsigned short* accoladeIds, int accoladeCount);
struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);
extern "C" void ConfigureProfileMenuCursors_ov023_021e6e60(void* menu);
extern "C" void OpenProfileTitleCategoryWindow_ov012_0218a438(char* profileMenu);
struct Struct_0205c570;
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);
extern "C" int IsProfileMenuConfirmPressed_ov023_021e6de4(char* menu);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
struct ProfileMenu_ov012_02186a7c;
extern "C" int IsProfileMenuCancelPressed_ov023_021e6e20(struct ProfileMenu_ov012_02186a7c* menu);
extern "C" void CloseProfileChoiceWindows_ov012_0218930c(void* profileMenu, int isSingleClose);
extern int gSoundEffectManager_02108760;

// USA: UpdateProfileTitleCategoryWindow_ov012_021884f4
extern "C" ARM void UpdateProfileTitleCategoryWindow_ov012_021884f4(char* profileMenu) {
    unsigned char step = *(unsigned char*)(profileMenu + Enum_ov012_021884f4_4976);
    if (step == 0) {
        *(unsigned char*)(profileMenu + Enum_ov012_021884f4_5024) = 0;
        *(int*)(profileMenu + Enum_ov012_021884f4_5096) = 1;

        unsigned int accoladeCount = ((Struct_ov012_021884f4*)(profileMenu + Enum_ov012_021884f4_5060))->accoladeCount_0_5_;
        int currentTitleIndex = FindProfileTitleIndex_ov012_02184384(*(unsigned short**)(profileMenu + Enum_ov012_021884f4_5064), accoladeCount);
        if (currentTitleIndex < 0) {
            *(int*)(profileMenu + Enum_ov012_021884f4_5096) = 0;
        }

        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(profileMenu + Enum_ov012_021884f4_172), 0, 3);
        ConfigureProfileMenuCursors_ov023_021e6e60(profileMenu);
        OpenProfileTitleCategoryWindow_ov012_0218a438(profileMenu);

        (*(unsigned char*)(profileMenu + Enum_ov012_021884f4_4976))++;
        return;
    }
    if (step != 1) return;

    *(unsigned char*)(profileMenu + Enum_ov012_021884f4_5024) = 1;
    int cursorIndex = GetCursorIndex_0205d794((struct Struct_0205c570*)(profileMenu + Enum_ov012_021884f4_172));
    *(int*)(profileMenu + Enum_ov012_021884f4_5096) = cursorIndex;

    if (IsProfileMenuConfirmPressed_ov023_021e6de4(profileMenu) != 0) {
        int selectedIndex = *(int*)(profileMenu + Enum_ov012_021884f4_5096);
        int var5 = 1;
        switch (selectedIndex) {
        case 0:
            *(unsigned char*)(profileMenu + Enum_ov012_021884f4_4977) = 0xb;
            *(unsigned char*)(profileMenu + Enum_ov012_021884f4_4976) = 0;
            break;
        case 1: {
            if (((Struct_ov012_021884f4*)(profileMenu + Enum_ov012_021884f4_5060))->accoladeCount_0_5_ != 0) {
                *(unsigned char*)(profileMenu + Enum_ov012_021884f4_4977) = 0xc;
                *(unsigned char*)(profileMenu + Enum_ov012_021884f4_4976) = 0;
            } else {
                var5 = 0;
            }
            break;
        }
        }

        if (var5 != 0) {
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
        }
    } else {
        if (IsProfileMenuCancelPressed_ov023_021e6e20((struct ProfileMenu_ov012_02186a7c*)profileMenu) != 0) {
            CloseProfileChoiceWindows_ov012_0218930c(profileMenu, 1);
        }
    }
}
