#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov002_02154944 {
    char unknown_0_[6];
    unsigned short currMP_6_;
};

// USA: RestorePartyMemberMP_ov002_02154944
extern "C" ARM short RestorePartyMemberMP_ov002_02154944(void* actionContext, int memberIndex, int amount, unsigned char* outResult) {
    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (member == 0) {
        return 0;
    }

    func_02053c6c((unsigned char*)member);

    unsigned short maxMP = member->baseStats_->primaryStats.maxMP;
    unsigned short currMP = (*(struct Struct_ov002_02154944**)((char*)member + 0x130))->currMP_6_;
    int newMP = currMP + amount;
    int restored;

    if (newMP >= maxMP) {
        restored = maxMP - currMP;
        if (restored == 0) {
            *outResult = 0;
        } else {
            *outResult = 3;
        }
    } else {
        *outResult = 3;
        restored = newMP - currMP;
    }

    (*(struct Struct_ov002_02154944**)((char*)member + 0x130))->currMP_6_ = currMP + restored;
    return (short)restored;
}
