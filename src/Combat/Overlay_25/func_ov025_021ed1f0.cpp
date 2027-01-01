#include <globaldefs.h>

struct Struct_ov025_021ed1f0 {
    unsigned short messageIds_0_[16];
    short targetIndices_20_[16];
    short actorIndices_40_[16];
    short serials_60_[16];
    unsigned short waitTimes_80_[16];
    unsigned char messageKinds_a0_[16];
    unsigned int pResults_b0_[16];
    unsigned int unknown_f0_[16];
    unsigned char unknown_130_[0x20];
    unsigned char messageCount_150_;
    unsigned char unknown_151_[0xb];
    short insertIndex_15c_;
};

// USA: RemoveFirstBattleMessage_ov025_021ed1f0
extern "C" ARM void RemoveFirstBattleMessage_ov025_021ed1f0(void* messageQueue) {
    struct Struct_ov025_021ed1f0* queue = (struct Struct_ov025_021ed1f0*)messageQueue;
    unsigned char messageCount = queue->messageCount_150_;
    if (messageCount == 0) return;
    queue->messageCount_150_ = messageCount - 1;

    for (int i = 0; i < queue->messageCount_150_; i++) {
        queue->messageIds_0_[i] = queue->messageIds_0_[i + 1];
        queue->targetIndices_20_[i] = queue->targetIndices_20_[i + 1];
        queue->messageKinds_a0_[i] = queue->messageKinds_a0_[i + 1];
        queue->pResults_b0_[i] = queue->pResults_b0_[i + 1];
        queue->serials_60_[i] = queue->serials_60_[i + 1];
        queue->actorIndices_40_[i] = queue->actorIndices_40_[i + 1];
        queue->waitTimes_80_[i] = queue->waitTimes_80_[i + 1];
    }

    queue->insertIndex_15c_--;
    if (queue->insertIndex_15c_ < 0) queue->insertIndex_15c_ = 0;
}
