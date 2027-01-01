#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif


extern "C" void* func_0202ae18(void);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void UpdateLocalWirelessPlayerCount_0202c288(void* wireless);
extern "C" void* func_0205ec34(void);
extern "C" int RunTrigger_020649b0(void* flagManager, int triggerType, void* triggerResult);
extern "C" void RunDeferredTriggerActions_0206f81c(void* triggerResult);
struct Struct_02061c04_11;
extern "C" void ResetTalkNPCAndReplies_ov017_021b994c(struct Struct_02061c04_11* talkTask);

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x100d];
    unsigned char unknown_100d_;
};

struct Struct_02061c04_11 {
    char unknown_0_[0x12c];
    unsigned int npcId_12c_;
    unsigned char isWaitingForReplies_130_;
    unsigned char replyCount_131_;
    unsigned char acceptedReplyCount_132_;
    unsigned char unknown_133_;
    char unknown_134_[0x136 - 0x134];
    unsigned char isReplyResultHandled_136_;
};

struct Struct_ov017_021b9a98 { char unknown_0_[0x34]; };

// USA: CountTalkNPCReplyAndRunResultTrigger_ov017_021b9a98
extern "C" ARM void CountTalkNPCReplyAndRunResultTrigger_ov017_021b9a98(Struct_02061c04_11* talkTask, int senderIndex, unsigned char targetObjectIndex, unsigned char senderObjectIndex, unsigned short isAccepted) {
    LocalWireless_0202c1a4* wireless = (LocalWireless_0202c1a4*)func_0202ae18();
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
    if (targetObjectIndex != protagonistObjectIndex && targetObjectIndex != 4) return;

    if (talkTask->isWaitingForReplies_130_ == 0) return;

    UpdateLocalWirelessPlayerCount_0202c288(wireless);

    int replyCount = talkTask->replyCount_131_ + 1;
    talkTask->replyCount_131_ = (unsigned char)replyCount;
    if ((replyCount & 0xff) >= wireless->unknown_100d_ - 1) talkTask->isWaitingForReplies_130_ = 0;

    if (talkTask->isReplyResultHandled_136_ == 0) {
        if (isAccepted == 0) {
            talkTask->unknown_133_ = 0;
            *(short*)((char*)talkTask + 0x134) = (short)talkTask->npcId_12c_;
            void* refusalFlagManager = func_0205ec34();
            Struct_ov017_021b9a98 refusalTriggerResult;
            if (RunTrigger_020649b0(refusalFlagManager, 0x1a, &refusalTriggerResult)) {
                RunDeferredTriggerActions_0206f81c(&refusalTriggerResult);
            }
            ResetTalkNPCAndReplies_ov017_021b994c(talkTask);
            talkTask->isReplyResultHandled_136_ = 1;
        } else {
            int acceptedReplyCount = talkTask->acceptedReplyCount_132_ + 1;
            talkTask->acceptedReplyCount_132_ = (unsigned char)acceptedReplyCount;
            if ((acceptedReplyCount & 0xff) < wireless->unknown_100d_ - 1) return;

            talkTask->unknown_133_ = 1;
            *(short*)((char*)talkTask + 0x134) = (short)talkTask->npcId_12c_;
            void* flagManager = func_0205ec34();
            Struct_ov017_021b9a98 triggerResult;
            if (RunTrigger_020649b0(flagManager, 0x1a, &triggerResult)) {
                RunDeferredTriggerActions_0206f81c(&triggerResult);
            }
            ResetTalkNPCAndReplies_ov017_021b994c(talkTask);
            talkTask->isReplyResultHandled_136_ = 1;
        }
    }
}
