#if defined(jpn)
enum {
    Enum_ov012_02188aec_22172 = 0x543c,
    Enum_ov012_02188aec_4976 = 0x1340,
    Enum_ov012_02188aec_4977 = 0x1341,
    Enum_ov012_02188aec_5024 = 0x1368,
    Enum_ov012_02188aec_5108 = 0x144c,
    Enum_ov012_02188aec_172 = 0x90
};
#else
enum {
    Enum_ov012_02188aec_22172 = 0x569c,
    Enum_ov012_02188aec_4976 = 0x1370,
    Enum_ov012_02188aec_4977 = 0x1371,
    Enum_ov012_02188aec_5024 = 0x13a0,
    Enum_ov012_02188aec_5108 = 0x13f4,
    Enum_ov012_02188aec_172 = 0xac
};
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov012_02188aec {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
    unsigned int speechStyle_2_5_ : 4;
    unsigned int gender_3_1_ : 1;
    unsigned int unknown_3_2_ : 1;
    unsigned int unknown_3_3_ : 1;
    unsigned int unknown_3_4_ : 4;
};
struct TextWindowManager_0205de24_2;
struct Struct_0205c570;
struct ProfileMenu_ov012_02186a7c;
struct SoundEffectManager_02108760;
extern "C" void SetNextTextWindowBGLayer_0205de24(TextWindowManager_0205de24_2*, unsigned char, unsigned char);
extern "C" int GetCursorIndex_0205d794(Struct_0205c570*);
extern "C" int IsProfileMenuCancelPressed_ov023_021e6e20(ProfileMenu_ov012_02186a7c*);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" void OpenProfileSpeechStyleWindow_ov012_0218a974(char*);
extern "C" void ConfigureProfileMenuCursors_ov023_021e6e60(char*);
extern "C" int IsProfileMenuConfirmPressed_ov023_021e6de4(char*);
#if defined(jpn)
extern "C" void RebuildProfilePage_ov012_0218adac(char*, int, int);
#else
extern "C" void RebuildProfilePage_ov012_0218adac(char*, int, int, int);
#endif
extern "C" void CloseProfileChoiceWindows_ov012_0218930c(char*, int);
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;

static inline Struct_ov012_02188aec* inline_ov012_02188aec(GameState* arg0) {
    return (Struct_ov012_02188aec*)((char*)arg0 + Enum_ov012_02188aec_22172);
}

// USA: UpdateProfileSpeechStyleWindow_ov012_02188aec
extern "C" ARM void UpdateProfileSpeechStyleWindow_ov012_02188aec(char* profileMenu) {
    Struct_ov012_02188aec* profile = inline_ov012_02188aec(GameState::GetInstance());
    if ((*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) == 0) {
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976))++;
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976))++;
        return;
    } else if ((*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) == 1) {
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976))++;
        return;
    } else if ((*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) == 2) {
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_5024)) = 0;
        (*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) = (profile->speechStyle_2_5_ - profile->gender_3_1_) / 2;
        SetNextTextWindowBGLayer_0205de24((TextWindowManager_0205de24_2*)(profileMenu + Enum_ov012_02188aec_172), 0, 3);
        ConfigureProfileMenuCursors_ov023_021e6e60(profileMenu);
        OpenProfileSpeechStyleWindow_ov012_0218a974((char*)profileMenu);
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976))++;
        return;
    } else if ((*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) == 3) {
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_5024)) = 1;
        int cursorIndex = GetCursorIndex_0205d794((Struct_0205c570*)(TextWindowManager_0205de24_2*)(profileMenu + Enum_ov012_02188aec_172));
        if ((*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) != cursorIndex) {
            (*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) = cursorIndex;
#if defined(jpn)
            RebuildProfilePage_ov012_0218adac(profileMenu, 0, ((*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) << 1) + profile->gender_3_1_);
#else
            RebuildProfilePage_ov012_0218adac(profileMenu, 0, ((*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) << 1) + profile->gender_3_1_, 0);
#endif
        }
        int isClosing = 0;
        if (IsProfileMenuConfirmPressed_ov023_021e6de4(profileMenu)) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            Struct_ov012_02188aec* profile = inline_ov012_02188aec(GameState::GetInstance());
            profile->speechStyle_2_5_ = ((*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) << 1) + profile->gender_3_1_;
            profile->unknown_3_3_ = 1;
            isClosing = 1;
        } else if (IsProfileMenuCancelPressed_ov023_021e6e20((ProfileMenu_ov012_02186a7c*)profileMenu)) {
            (*(unsigned int*)(profileMenu + Enum_ov012_02188aec_5108)) = (profile->speechStyle_2_5_ - profile->gender_3_1_) / 2;
            isClosing = 1;
#if defined(jpn)
            RebuildProfilePage_ov012_0218adac(profileMenu, 0, -1);
#else
            RebuildProfilePage_ov012_0218adac(profileMenu, 0, -1, 0);
#endif
        }
        if (isClosing) (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976))++;
        return;
    } else if ((*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) == 4) {
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976))++;
        return;
    } else if ((*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) == 5) {
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4977)) = 1;
        (*(unsigned char*)(profileMenu + Enum_ov012_02188aec_4976)) = 1;
        CloseProfileChoiceWindows_ov012_0218930c(profileMenu, 1);
    }
}
