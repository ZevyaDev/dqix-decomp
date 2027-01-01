#include <globaldefs.h>

struct Struct_ov025_021ed564 {
    unsigned short messageIds_0_[0x10];
    short targetIndices_20_[0x10];
    short actorIndices_40_[0x10];
    short unknown_60_[0x10];
    unsigned short unknown_80_[0x10];
    unsigned char messageKinds_a0_[0x10];
    int pResults_b0_[0x10];
    char unknown_f0_[0x60];
    unsigned char messageCount_150_;
};

// USA: FindBattleMessage_ov025_021ed564
extern "C" ARM int FindBattleMessage_ov025_021ed564(Struct_ov025_021ed564* messageQueue, int messageId, int targetIndex, int messageKind, int result, int actorIndex) {
    if (messageKind >= 6) return -1;
    if (messageId == 0) return -1;
    unsigned short* queuedMessageId = messageQueue->messageIds_0_;
    for (int i = 0; i < messageQueue->messageCount_150_; i++, queuedMessageId++) {
        if (*queuedMessageId == messageId && targetIndex == messageQueue->targetIndices_20_[i]) {
            int queuedResult = messageQueue->pResults_b0_[i];
            if (queuedResult == result && actorIndex == messageQueue->actorIndices_40_[i] && messageKind == messageQueue->messageKinds_a0_[i]) {
                return (short)i;
            }
        }
    }
    return -1;
}
