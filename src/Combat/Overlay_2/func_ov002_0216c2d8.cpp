#include "std_library_functions.h"
#include <globaldefs.h>
#if defined(jpn)
#define ARRAY_A_OFFSET 0x1b94
#define ARRAY_B_OFFSET 0x1bac
#define COUNT_IN_HIGH 0xb8f
#define KEYS_OFFSET 0x1b90
#define FLAGS_OFFSET 0x2352
#else
#define ARRAY_A_OFFSET 0x1cd0
#define ARRAY_B_OFFSET 0x1ce8
#define COUNT_IN_HIGH 0xccb
#define KEYS_OFFSET 0x1ccc
#define FLAGS_OFFSET 0x2522
#endif

extern "C" void SetMenuReplyStep_ov002_0216c28c(void *menu, int replyStep);

struct Struct_ov002_0216c2d8 {
    unsigned char result_0_;
    char unknown_1_;
    short amount_2_;
    unsigned char isReplyPending_4_;
    char unknown_5_;
};

struct Struct_ov002_0216c2d8_2 {
    char unknown_0_[COUNT_IN_HIGH];
    unsigned char targetCount_ccb_;
};

// USA: HandleMemberRecoveryReply_ov002_0216c2d8
extern "C" ARM void HandleMemberRecoveryReply_ov002_0216c2d8(char *menu, signed char *memberIndices, struct Struct_ov002_0216c2d8 *replyEffectResults, struct Struct_ov002_0216c2d8 *replySecondEffectResults,
                                        int memberCount) {
    struct Struct_ov002_0216c2d8 *effectResults = (struct Struct_ov002_0216c2d8 *) (menu + ARRAY_A_OFFSET);
    struct Struct_ov002_0216c2d8 *addedEffectResults = (struct Struct_ov002_0216c2d8 *) (menu + ARRAY_B_OFFSET);
    int i;
    for (i = 0; i < memberCount; i++) {
        for (int j = 0; j < ((struct Struct_ov002_0216c2d8_2 *) (menu + 0x1000))->targetCount_ccb_; j++) {
            if (*(signed char *) (menu + j + KEYS_OFFSET) == memberIndices[i]) {
                effectResults[j].amount_2_ = replyEffectResults[i].amount_2_;
                effectResults[j].result_0_ = replyEffectResults[i].result_0_;
                effectResults[j].isReplyPending_4_ = 0;
                addedEffectResults[j].amount_2_ = replySecondEffectResults[i].amount_2_;
                addedEffectResults[j].result_0_ = replySecondEffectResults[i].result_0_;
                addedEffectResults[j].isReplyPending_4_ = 0;
            }
        }
    }

    int pendingReplyCount = 0;
    for (i = 0; i < ((struct Struct_ov002_0216c2d8_2 *) (menu + 0x1000))->targetCount_ccb_; i++) {
        pendingReplyCount += effectResults[i].isReplyPending_4_;
    }
    if (pendingReplyCount == 0) {
        SetMenuReplyStep_ov002_0216c28c(menu, 0x15);
    }
    if (effectResults[0].result_0_ != 3) {
        *(unsigned char *) (menu + FLAGS_OFFSET) = 0;
        *(unsigned char *) (menu + FLAGS_OFFSET + 1) = 0;
        memset(menu + FLAGS_OFFSET + 2, 0, 0xc);
        *(int *) (menu + FLAGS_OFFSET + 14) = 0;
    }
}
