#include <globaldefs.h>

struct Struct_ov000_0215fb04 {
    unsigned char unknown_0_[0x8e44];
    unsigned char pendingJoinMemberIndices_8e44_[3];
    unsigned char pendingJoinCount_8e47_;
};

// USA: RemovePendingBattleJoin_ov000_0215fb04
extern "C" ARM void RemovePendingBattleJoin_ov000_0215fb04(struct Struct_ov000_0215fb04* battle, unsigned char memberIndex) {
    unsigned char* readPosition = battle->pendingJoinMemberIndices_8e44_;
    unsigned char* writePosition = readPosition;
    int keptCount = 0;
    for (int i = 0; i < battle->pendingJoinCount_8e47_; readPosition++, i++) {
        unsigned char pendingMemberIndex = *readPosition;
        if (pendingMemberIndex != memberIndex) {
            *writePosition = pendingMemberIndex;
            writePosition++;
            keptCount++;
        }
    }
    battle->pendingJoinCount_8e47_ = keptCount;
}
