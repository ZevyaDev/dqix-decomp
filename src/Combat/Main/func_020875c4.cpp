#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_02087574_2 {
    unsigned char unknown_0_[0x10];
    signed char unknown_10_;
    unsigned char unknown_11_[3];
};

struct Struct_02087574 {
    unsigned char unknown_0_[0xf2c];
    struct Struct_02087574_2 heldItemRecords_f2c_[3];
};

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" struct Struct_02087574_2* FindPattyMemberHeldItemRecord_02087574(struct Struct_02087574* party, int pattyMemberId);

// USA: RestorePattyMemberHeldItems_020875c4
extern "C" ARM void RestorePattyMemberHeldItems_020875c4(
    struct Struct_02087574* party, int pattyMemberId, int memberIndex) {
    struct Struct_02087574_2* heldItemRecord = FindPattyMemberHeldItemRecord_02087574(party, pattyMemberId);
    if (heldItemRecord == 0) {
        return;
    }
    GameObject* partyMember = GameState::GetInstance()->GetPartyMemberByIndex(memberIndex);
    if (partyMember == 0) {
        return;
    }
    unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
    if (memberData == 0) {
        return;
    }
    memcpy(memberData + 0x54 + 0x400, heldItemRecord, 0x10);
    memset(heldItemRecord, 0, 0x14);
    heldItemRecord->unknown_10_ = -1;
}
