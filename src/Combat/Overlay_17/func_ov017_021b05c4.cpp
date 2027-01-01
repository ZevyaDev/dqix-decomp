#if defined(jpn)
enum { Enum_ov017_021b05c4_2384 = 0x8b8 };
#else
enum { Enum_ov017_021b05c4_2384 = 0x950 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

struct Struct_ov017_021b05c4 {
    char unknown_0_[0xa];
    unsigned char step_a_;
    char unknown_b_[0xc - 0xb];
    unsigned char joiningPlayerIndex_c_;
    char unknown_d_[0x1b - 0xd];
    unsigned char playerStates_1b_[4];
    char unknown_1f_[0x23 - 0x1f];
    unsigned char detailsSendStep_23_;
    unsigned char detailsMemberIndex_24_;
    unsigned char sendStep_25_;
};

extern "C" void SendReturnZone_ov017_021d0d58(void);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void* func_0202ae24(void);
extern "C" int AreAllOutgoingPacketsSent_0205e488(void* packetQueue);
extern "C" void* SendPartyMemberDetails_ov017_021b0fe0(int memberIndex, int arg1);

// USA: SendMemberDetailsToJoiningPlayer_ov017_021b05c4
extern "C" ARM unsigned char SendMemberDetailsToJoiningPlayer_ov017_021b05c4(struct Struct_ov017_021b05c4* joinTask) {
    GameState* gameState = GameState::GetInstance();
    if (joinTask->detailsSendStep_23_ == 0) {
        if (joinTask->detailsMemberIndex_24_ == 4) {
            SendReturnZone_ov017_021d0d58();
            joinTask->sendStep_25_ = 0;
            return 0xa;
        }
        int memberIndex = -1;
        unsigned char* detailsMemberIndex = &joinTask->detailsMemberIndex_24_;
        while (joinTask->detailsMemberIndex_24_ < 4) {
            if (joinTask->joiningPlayerIndex_c_ != joinTask->detailsMemberIndex_24_ && joinTask->playerStates_1b_[joinTask->detailsMemberIndex_24_] != 3 && joinTask->playerStates_1b_[joinTask->detailsMemberIndex_24_] != 0) {
                memberIndex = joinTask->detailsMemberIndex_24_;
                joinTask->detailsMemberIndex_24_ = *detailsMemberIndex + 1;
                break;
            }
            joinTask->detailsMemberIndex_24_ = *detailsMemberIndex + 1;
        }
        if (memberIndex < 0) {
            return joinTask->step_a_;
        }
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
        if (partyMember == 0) {
            return joinTask->step_a_;
        }
        int memberData = func_02053c6c((unsigned char*)partyMember);
        int vocation = *(int*)((char*)memberData + Enum_ov017_021b05c4_2384) & 0xff;
        SendPartyMemberDetails_ov017_021b0fe0(memberIndex, vocation);
        joinTask->detailsSendStep_23_ = joinTask->detailsSendStep_23_ + 1;
    } else if (joinTask->detailsSendStep_23_ == 1) {
        void* packetQueue = func_0202ae24();
        if (AreAllOutgoingPacketsSent_0205e488(packetQueue) != 0) {
            joinTask->detailsSendStep_23_ = 0;
        }
    }
    return joinTask->step_a_;
}
