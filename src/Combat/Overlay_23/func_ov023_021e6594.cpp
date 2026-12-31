#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int GetStoryChapter_0201079c(char* gameState);
struct StringList_02072a68_2;
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);

struct Struct_ov023_021e6594 {
    unsigned int : 29;
    unsigned int isTitleSet_3_5_ : 1;
    unsigned int : 2;
    signed int : 9;
    signed int locationId_5_1_ : 10;
    signed int : 13;
};

struct Struct_ov023_021e6594_2 {
    char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
    unsigned char : 7;
#if defined(jpn)
    char unknown_49d_[0x8b8 - 0x49d];
#else
    char unknown1_49d_[0x950 - 0x49d];
#endif

    int vocation_950_;
};

// USA: SetProfilePageDefaultTexts_ov023_021e6594
extern "C" ARM void SetProfilePageDefaultTexts_ov023_021e6594(char* profileMenu) {
#if defined(jpn)
 enum {Enum_ov023_021e6594_22172=0x543c, Enum_ov023_021e6594_4924=0x1314, Enum_ov023_021e6594_336=0x144, Enum_ov023_021e6594_5120=0x1458, Enum_ov023_021e6594_5184=0x1498};
#else
 enum {Enum_ov023_021e6594_22172=0x569c, Enum_ov023_021e6594_4924=0x133c, Enum_ov023_021e6594_336=0x150, Enum_ov023_021e6594_5120=0x1400, Enum_ov023_021e6594_5184=0x1440};
#endif
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov023_021e6594* profile = (struct Struct_ov023_021e6594*)((char*)gameState + Enum_ov023_021e6594_22172);
    if (!profile->isTitleSet_3_5_) {
        void* titleName;
        if (GetStoryChapter_0201079c((char*)gameState) == 1) {
            titleName = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + Enum_ov023_021e6594_4924), 0x50e9);
        } else {
            func_0202ae18();
            GameObject* protagonist = gameState->GetProtagonist();
            struct Struct_ov023_021e6594_2* memberData = *(struct Struct_ov023_021e6594_2**)((char*)protagonist + Enum_ov023_021e6594_336);
#if defined(jpn)
            int titleStringId = memberData->vocation_950_ + 0x50dc;
#else
            int titleStringId = 0x50dc;
            if (memberData->gender_49c_0_ == 1) titleStringId += 0x32;
            titleStringId += memberData->vocation_950_;
#endif

            titleName = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + Enum_ov023_021e6594_4924), (short)titleStringId);
        }
        memset(profileMenu + Enum_ov023_021e6594_5120, 0, 0x40);
        int titleLength = strlen((char*)titleName);
        memcpy(profileMenu + Enum_ov023_021e6594_5120, (char*)titleName, titleLength);
    }
    if (profile->locationId_5_1_ != 0x12c) return;
    memset(profileMenu + Enum_ov023_021e6594_5184, 0, 0x40);
    void* locationName = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + Enum_ov023_021e6594_4924), 0x283c);
    int locationLength = strlen((char*)locationName);
    memcpy(profileMenu + Enum_ov023_021e6594_5184, (char*)locationName, locationLength);
}
