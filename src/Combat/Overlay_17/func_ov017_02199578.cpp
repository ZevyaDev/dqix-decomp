#if defined(jpn)
enum { Enum_ov017_02199578_17480 = 0x4198, Enum_ov017_02199578_17476 = 0x4194, Enum_ov017_02199578_17481 = 0x4199, Enum_ov017_02199578_17477 = 0x4195 };
#else
enum { Enum_ov017_02199578_17480 = 0x4448, Enum_ov017_02199578_17476 = 0x4444, Enum_ov017_02199578_17481 = 0x4449, Enum_ov017_02199578_17477 = 0x4445 };
#endif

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
extern "C" void ResetTriggerAreaReplies_ov017_0218b664(char* gameResources);

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x100d];
    unsigned char unknown_100d_;
};

struct Struct_ov017_02199578 { char unknown_0_[0x34]; };

// USA: CountTriggerAreaReplyAndRunResultTrigger_ov017_02199578
#pragma opt_common_subs off
extern "C" ARM void CountTriggerAreaReplyAndRunResultTrigger_ov017_02199578(void* gameResources, int senderIndex, int targetObjectIndex, int senderObjectIndex, signed char isAccepted) {
    struct LocalWireless_0202c1a4* wireless = (struct LocalWireless_0202c1a4*)func_0202ae18();
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
    if (targetObjectIndex != protagonistObjectIndex && targetObjectIndex != 4) return;

    if (!*((unsigned char*)gameResources + Enum_ov017_02199578_17480)) return;

    UpdateLocalWirelessPlayerCount_0202c288(wireless);

    int replyCount = *((unsigned char*)gameResources + Enum_ov017_02199578_17476) + 1;
    *((unsigned char*)gameResources + Enum_ov017_02199578_17476) = (unsigned char)replyCount;
    if ((replyCount & 0xff) >= wireless->unknown_100d_ - 1) *((unsigned char*)gameResources + Enum_ov017_02199578_17480) = 0;

    if (!isAccepted) {
        *((unsigned char*)gameResources + Enum_ov017_02199578_17481) = 0;
        void* refusalFlagManager = func_0205ec34();
        Struct_ov017_02199578 refusalTriggerResult;
        if (RunTrigger_020649b0(refusalFlagManager, 0x1d, &refusalTriggerResult)) {
            RunDeferredTriggerActions_0206f81c(&refusalTriggerResult);
        }
        ResetTriggerAreaReplies_ov017_0218b664((char*)gameResources);
        return;
    }

    int acceptedReplyCount = *((unsigned char*)gameResources + Enum_ov017_02199578_17477) + 1;
    *((unsigned char*)gameResources + Enum_ov017_02199578_17477) = (unsigned char)acceptedReplyCount;
    if ((acceptedReplyCount & 0xff) < wireless->unknown_100d_ - 1) return;

    *((unsigned char*)gameResources + Enum_ov017_02199578_17481) = 1;
    void* flagManager = func_0205ec34();
    Struct_ov017_02199578 triggerResult;
    if (RunTrigger_020649b0(flagManager, 0x1d, &triggerResult)) {
        RunDeferredTriggerActions_0206f81c(&triggerResult);
    }
    ResetTriggerAreaReplies_ov017_0218b664((char*)gameResources);
}
