#include <globaldefs.h>

struct Struct_02039e7c;
extern "C" void ResetBattleNumberPopup_02039ee8(struct Struct_02039e7c* popup);

struct Struct_0203a588 {
    char unknown_0_[5];
    signed char framesLeft_5_;
    char unknown_6_[18];
};

struct Struct_0203a588_2 {
    char unknown_0_[0x550];
    struct Struct_0203a588 popups_550_[16];
};

// USA: ClearShownBattleNumberPopups_0203a588
extern "C" ARM void ClearShownBattleNumberPopups_0203a588(struct Struct_0203a588_2* popups) {
    int i;
    for (i = 0; i < 16; i++) {
        if (popups->popups_550_[i].framesLeft_5_ < 0x23) {
            ResetBattleNumberPopup_02039ee8((struct Struct_02039e7c*)&popups->popups_550_[i]);
        }
    }
}
