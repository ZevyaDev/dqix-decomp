#if defined(jpn)

#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>

#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_ov008_02188f5c {
    unsigned int birthYear_0_0_ : 12;
    unsigned int birthMonth_1_4_ : 4;
    unsigned int birthDay_2_0_ : 5;
    unsigned int speechStyle_2_5_ : 4;
    unsigned int gender_3_1_ : 1;
    unsigned int isProfileSet_3_2_ : 1;
    unsigned int isSpeechStyleSet_3_3_ : 1;
    unsigned int isBirthDateSet_3_4_ : 1;
    unsigned int isTitleSet_3_5_ : 1;
    unsigned int isVocationTitle_3_6_ : 1;
    unsigned int isAgeShown_3_7_ : 1;
    char unknown_4_[0x78];
};

struct Struct_ov012_0218adac_2 {
    char unknown_0_[LOW_REGION(0x543c, 0x569c)];
    Struct_ov008_02188f5c profile_569c_;
};

struct Struct_ov012_02185ab8 {
    char unknown_0_[LOW_REGION(0xd0c, 0xd28)];
#if defined(jpn)
    char unknown_d28_[0x608];
    char unknown_1314_[0x1344 - 0x1314];
#else
    char unknown_d28_[0x60c];
    unsigned char unknown_1334_;
    char unknown_1335_[0x1374 - 0x1335];
#endif
    char* unknown_1374_;
    char unknown_1378_[LOW_REGION(0x1408 - 0x1348, 0x13b0 - 0x1378)];
    const char* unknown_13b0_;
    void* unknown_13b4_;
    unsigned int unknown_13b8_;
    char* unknown_13bc_;
    char unknown_13c0_[LOW_REGION(0x1458 - 0x1418, 0x1400 - 0x13c0)];
    char unknown_1400_[0x40];
    char locationText_1440_[0x40];
#if !defined(jpn)
    char unknown_1480_[0x14bd - 0x1480];
    unsigned char isSecondPage_14bd_;
#endif
};

extern "C" void SetProfilePageDefaultTexts_ov023_021e6594(Struct_ov012_02185ab8* profileMenu);
extern "C" void SetProfileSettingsDefaultTexts_ov023_021e66ac(void* profileMenu);

class Struct_ov002_021650d4;
class Struct_ov012_0218adac;
extern "C" void OpenPlayerInfoPanelPage_ov023_021e7bc4(Struct_ov002_021650d4* panel, unsigned int page, int memberIndex);
extern "C" void RefreshPlayerInfoPanelPage_ov023_021e7c58(Struct_ov012_0218adac* panel, unsigned int page, int memberIndex);

#if !defined(jpn)
extern "C" int BuildProfilePageText_ov012_0218ae74(Struct_ov012_02185ab8* profileMenu, const Struct_ov008_02188f5c* profile);
#endif

#if defined(jpn)
extern "C" void AppendFontSizeTag_02041d9c(char*, int);
extern "C" int BuildProfileText_02099304(const Struct_ov008_02188f5c*, const char*, const void*, unsigned int, char*, unsigned int, unsigned char, const char*, const char*);
#endif

// USA: RebuildProfilePage_ov012_0218adac
#if defined(jpn)
extern "C" ARM void RebuildProfilePage_ov012_0218adac(Struct_ov012_02185ab8* profileMenu, int isPageOpening, int previewSpeechStyle) {
#else
extern "C" ARM void RebuildProfilePage_ov012_0218adac(Struct_ov012_02185ab8* profileMenu, int isPageOpening, int previewSpeechStyle, int isPageKept) {
#endif
    GameState* gameState = GameState::GetInstance();
    SetProfilePageDefaultTexts_ov023_021e6594(profileMenu);

    Struct_ov008_02188f5c previewProfile;
    const Struct_ov008_02188f5c* profile;

    if (previewSpeechStyle == -1) {
        profile = &((Struct_ov012_0218adac_2*)gameState)->profile_569c_;
    } else {
        memcpy(&previewProfile, &((Struct_ov012_0218adac_2*)gameState)->profile_569c_, sizeof(previewProfile));
        previewProfile.speechStyle_2_5_ = previewSpeechStyle;
        profile = &previewProfile;
    }

#if defined(jpn)
    memset(profileMenu->unknown_1374_, 0, 0x800);
    AppendFontSizeTag_02041d9c(profileMenu->unknown_1374_, 12);
    char* textBuffer = profileMenu->unknown_1374_;
    unsigned int fontSizeTagLength = strlen(textBuffer);
    BuildProfileText_02099304(profile, profileMenu->unknown_13b0_, profileMenu->unknown_13b4_, profileMenu->unknown_13b8_, textBuffer + fontSizeTagLength, 0x800 - fontSizeTagLength, 0, profileMenu->locationText_1440_, profileMenu->unknown_1400_);
    memset(profileMenu->unknown_13bc_, 0, 0xf2);
    const char* profileText = profileMenu->unknown_1374_;
    memcpy(profileMenu->unknown_13bc_, profileText, strlen(profileText));
    {
#else
    if (isPageKept == 0) {
        profileMenu->isSecondPage_14bd_ = 0;
        profileMenu->unknown_1334_ = 0;
    }

    int hasPageTag = BuildProfilePageText_ov012_0218ae74(profileMenu, profile);

    if (hasPageTag != 0 || isPageKept == 0) {
#endif
        if (isPageOpening != 0) {
            OpenPlayerInfoPanelPage_ov023_021e7bc4((Struct_ov002_021650d4*)profileMenu->unknown_d28_, 2, 0);
        } else {
            RefreshPlayerInfoPanelPage_ov023_021e7c58((Struct_ov012_0218adac*)profileMenu->unknown_d28_, 2, 0);
        }
    }

    SetProfileSettingsDefaultTexts_ov023_021e66ac(profileMenu);
}
