#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int GetStoryChapter_0201079c(char* gameState);
extern "C" void* func_0202ae18(void);

struct StringList_02072a68_2 { struct StringListEntry_02072a68* unknown_0_; short capacity_4_; };
extern "C" void* FindStringInList_02072a68(StringList_02072a68_2* stringList, int stringId);

struct Struct_ov023_021e66ac_3 {
    unsigned int unknown_0_0_ : 29;
    unsigned int isTitleSet_3_5_ : 1;
    unsigned int isVocationTitle_3_6_ : 1;
    unsigned int unknown_3_7_ : 1;
    unsigned int unknown_4_0_ : 9;
    signed int locationId_5_1_ : 10;
    unsigned int unknown_6_3_ : 13;
};

struct Struct_ov023_021e66ac_4 {
#if defined(jpn)
    unsigned char unknown_0_[0x543c];
#else
    unsigned char unknown1_0_[0x569c];
#endif
    Struct_ov023_021e66ac_3 profile_569c_;
};

struct Struct_ov023_021e66ac_5 {
#if defined(jpn)
    unsigned char unknown_0_[0x1314];
    StringList_02072a68_2 stringList_133c_;
    unsigned char unknown_131c_[0x1458 - 0x131c];
#else
    unsigned char unknown1_0_[0x133c];
    StringList_02072a68_2 stringList_133c_;
    unsigned char unknown_1344_[0x1400 - 0x1344];
#endif
    char titleText_1400_[0x40];
    char locationText_1440_[0x40];
};

struct Struct_ov023_021e66ac {
    unsigned char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
#if defined(jpn)
    unsigned char unknown_49d_[0x8b8 - 0x49d];
#else
    unsigned char unknown1_49d_[0x950 - 0x49d];
#endif
    int vocation_950_;
};

struct Struct_ov023_021e66ac_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x144];
#else
    unsigned char unknown1_0_[0x150];
#endif
    Struct_ov023_021e66ac* pPartyMemberData_150_;
};

// USA: SetProfileSettingsDefaultTexts_ov023_021e66ac
extern "C" ARM void SetProfileSettingsDefaultTexts_ov023_021e66ac(void* profileMenu) {
    Struct_ov023_021e66ac_5* menu = (Struct_ov023_021e66ac_5*)profileMenu;
    GameState* gameState = GameState::GetInstance();
    Struct_ov023_021e66ac_3* profile = &((Struct_ov023_021e66ac_4*)gameState)->profile_569c_;

    if (!profile->isTitleSet_3_5_) {
        memset(menu->titleText_1400_, 0, sizeof(menu->titleText_1400_));
        void* unsetTitleName = FindStringInList_02072a68(&menu->stringList_133c_, 0x6d);
        memcpy(menu->titleText_1400_, unsetTitleName, 7);
    } else if (profile->isVocationTitle_3_6_) {
        func_0202ae18();
        Struct_ov023_021e66ac_2* protagonist = (Struct_ov023_021e66ac_2*)gameState->GetProtagonist();
        int vocation = protagonist->pPartyMemberData_150_->vocation_950_;
        if (GetStoryChapter_0201079c((char*)gameState) == 1) {
            vocation = 13;
        }
        int vocationTitleBaseId = 0x50dc;
#if !defined(jpn)
        if (protagonist->pPartyMemberData_150_->gender_49c_0_ == 1) {
            vocationTitleBaseId += 0x32;
        }
#endif
        short titleStringId = (short)(vocationTitleBaseId + vocation);
        char* titleName = (char*)FindStringInList_02072a68(&menu->stringList_133c_, titleStringId);
        memset(menu->titleText_1400_, 0, sizeof(menu->titleText_1400_));
        unsigned int titleLength = strlen(titleName);
        memcpy(menu->titleText_1400_, titleName, titleLength);
    }

    if (profile->locationId_5_1_ != 300) {
        return;
    }

    memset(menu->locationText_1440_, 0, sizeof(menu->locationText_1440_));
    char* unsetLocationName = (char*)FindStringInList_02072a68(&menu->stringList_133c_, 0x6d);
    unsigned int locationLength = strlen(unsetLocationName);
    memcpy(menu->locationText_1440_, unsetLocationName, locationLength);
}
