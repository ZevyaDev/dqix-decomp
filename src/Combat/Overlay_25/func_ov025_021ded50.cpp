#include <globaldefs.h>

struct Struct_ov025_021ded50_2 {
    unsigned short combatantIndex_0_;
    unsigned short actionId_2_;
    unsigned short messageId_4_;
};

extern "C" void CopyQueuedMessageAction_ov025_021ded84(struct Struct_ov025_021ded50_2* destination, struct Struct_ov025_021ded50_2* source);

struct Struct_ov025_021ded50 {
#if defined(jpn)
    char unknown_0_[0x78dc];
#else
    char unknown1_0_[0x76ec];
#endif
    struct Struct_ov025_021ded50_2 queuedMessageActions_76ec_[5];
    unsigned short queuedMessageActionCount_770a_;
};

// USA: QueueMessageAction_ov025_021ded50
extern "C" ARM void QueueMessageAction_ov025_021ded50(struct Struct_ov025_021ded50* battleScene, struct Struct_ov025_021ded50_2* source) {
    unsigned short queuedMessageActionCount = battleScene->queuedMessageActionCount_770a_;
    if (queuedMessageActionCount >= 5) return;

    struct Struct_ov025_021ded50_2* destination = &battleScene->queuedMessageActions_76ec_[queuedMessageActionCount];
    battleScene->queuedMessageActionCount_770a_ = queuedMessageActionCount + 1;
    CopyQueuedMessageAction_ov025_021ded84(destination, source);
}
