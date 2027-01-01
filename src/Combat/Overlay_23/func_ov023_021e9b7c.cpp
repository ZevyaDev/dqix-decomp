#include <globaldefs.h>

struct Struct_ov023_021e9b7c {
    char unknown_0_[0x18];
    unsigned int unknown_18_0_ : 9;
    unsigned int itemUseCount_19_1_ : 7;
};

extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToItemUseCount_ov023_021e9b7c
extern "C" ARM int SetScriptRefToItemUseCount_ov023_021e9b7c(void* scriptRef) {
    char records[0xb0];
    GetBattleRecords_020ac4c0(records);
    SetScriptRefInt_ov017_021d6134(scriptRef, ((struct Struct_ov023_021e9b7c*)records)->itemUseCount_19_1_);
    return 1;
}
