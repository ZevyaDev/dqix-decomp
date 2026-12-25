#include <globaldefs.h>

struct Struct_ov000_0215fab0 {
    unsigned char unknown_0_[0x8e44];
    unsigned char pendingJoinMemberIndices_8e44_[3];
    unsigned char pendingJoinCount_8e47_;
};

// USA: AddPendingBattleJoin_ov000_0215fab0
extern "C" ARM void AddPendingBattleJoin_ov000_0215fab0(struct Struct_ov000_0215fab0 *battle, unsigned char memberIndex) {
    unsigned char joinCount = battle->pendingJoinCount_8e47_;
    if (joinCount < 3) {
        battle->pendingJoinCount_8e47_ = joinCount + 1;
        battle->pendingJoinMemberIndices_8e44_[joinCount] = memberIndex;
    }
}
