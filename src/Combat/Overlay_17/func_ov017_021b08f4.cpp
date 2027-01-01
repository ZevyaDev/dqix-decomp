#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

#if defined(jpn)
enum { Enum_ov017_021b08f4_1816 = 0x508, Enum_ov017_021b08f4_1792 = 0x4f0 };
#else
enum { Enum_ov017_021b08f4_1816 = 0x718, Enum_ov017_021b08f4_1792 = 0x700 };
#endif

extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void UpdatePartyMemberAnimationLoads_ov000_021682ec(void* battleScene);
extern "C" void SendJoinLeaveProgress_ov017_021d0b30(int progressCode, int joiningPlayerIndex, int joiningPlayerName);
extern "C" void FinishLocalWirelessJoin_ov017_021b0bc0(void* joinTask);
extern "C" int QueueExistingPartyMemberModelLoads_ov017_021b0b4c(void*);
extern "C" int IsQueueEmpty_02046b08(void** queue);

struct Struct_ov017_021b08f4 {
    char unknown_0_[0x9];
    unsigned char joinRole_9_;
    char unknown_a_[0x26 - 0xa];
    unsigned char finishStep_26_;
    unsigned char readyPlayerFlags_27_;
    char unknown_28_[0x2c - 0x28];
    unsigned char hostFinishState_2c_;
    char unknown_2d_[0x34 - 0x2d];
    int hasHostStartedFinish_34_;
};

// USA: UpdatePlayerJoinFinish_ov017_021b08f4
extern "C" ARM unsigned char UpdatePlayerJoinFinish_ov017_021b08f4(Struct_ov017_021b08f4* joinTask) {
    GameState::GetInstance();
    int gameResources = ((int)GetGameResources());
    char* taskPointersBase = (char*)gameResources + 0x3000;
    void* battleManager = *(void**)(taskPointersBase + Enum_ov017_021b08f4_1816);
    void* queue = *(void**)(taskPointersBase + Enum_ov017_021b08f4_1792);
    if (*((unsigned char*)battleManager + 0x2) != 0) {
        void* battleScene = func_ov017_021b8468(battleManager);
        if (battleScene != 0) {
            UpdatePartyMemberAnimationLoads_ov000_021682ec(battleScene);
        }
    }

    if (joinTask->joinRole_9_ == 0) {
        if (joinTask->finishStep_26_ == 0) {
            SendJoinLeaveProgress_ov017_021d0b30(5, 0, 0);
            if (QueueExistingPartyMemberModelLoads_ov017_021b0b4c(joinTask) != 0) {
                joinTask->finishStep_26_ = joinTask->finishStep_26_ + 1;
            } else {
                joinTask->finishStep_26_ = 2;
            }
        } else if (joinTask->finishStep_26_ == 1) {
            if (IsQueueEmpty_02046b08((void**)queue) != 0) {
                joinTask->finishStep_26_ = joinTask->finishStep_26_ + 1;
            }
        } else if (joinTask->finishStep_26_ == 2) {
            if ((joinTask->readyPlayerFlags_27_ & 0x10) != 0) {
                FinishLocalWirelessJoin_ov017_021b0bc0(joinTask);
                SendJoinLeaveProgress_ov017_021d0b30(7, 0, 0);
                joinTask->finishStep_26_ = joinTask->finishStep_26_ + 1;
            }
        }
    } else {
        if (joinTask->finishStep_26_ == 0) {
            if (joinTask->hasHostStartedFinish_34_ != 0) {
                if (QueueExistingPartyMemberModelLoads_ov017_021b0b4c(joinTask) != 0) {
                    joinTask->finishStep_26_ = joinTask->finishStep_26_ + 1;
                } else {
                    SendJoinLeaveProgress_ov017_021d0b30(6, 0, 0);
                    joinTask->finishStep_26_ = 2;
                }
            }
        } else if (joinTask->finishStep_26_ == 1) {
            if (IsQueueEmpty_02046b08((void**)queue) != 0) {
                SendJoinLeaveProgress_ov017_021d0b30(6, 0, 0);
                joinTask->finishStep_26_ = joinTask->finishStep_26_ + 1;
            }
        } else if (joinTask->finishStep_26_ == 2 && joinTask->hostFinishState_2c_ == 2) {
            FinishLocalWirelessJoin_ov017_021b0bc0(joinTask);
        }
    }

    return *((unsigned char*)joinTask + 0xa);
}
