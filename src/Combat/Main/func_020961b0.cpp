#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202c1a4;

extern "C" void *func_0202ae18(int arg0);
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4 *wireless);
extern "C" void AddAcceptedQuest_020962f4(void *questManager, struct Struct_020961b0 acceptedQuest);
extern "C" void SetQuestBit_0209609c(int questManager, unsigned char *questBits, int questId);

struct Struct_020961b0 {
    unsigned int questId_0_0_ : 9;
    unsigned int isAcceptedAsGuest_1_1_ : 1;
    unsigned int isNonStoryQuest_1_2_ : 1;
    unsigned int stage_1_3_ : 3;
    unsigned int unknown_1_6_ : 2;
    unsigned int hasBattleScript_2_0_ : 1;
    unsigned int unknown_2_1_ : 15;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
    unsigned int unknown_c_;
};

struct Struct_020961b0_2 {
    char unknown_0_[2];
    unsigned short questId_2_0_ : 9;
    unsigned short isNonStoryQuest_3_1_ : 1;
    unsigned short unknown_3_2_ : 3;
    unsigned short hasBattleScript_3_5_ : 1;
    unsigned short unknown_3_6_ : 2;
    char unknown_4_[8];
    struct Struct_020961b0_2 *pNext_c_;
};

// USA: AcceptQuest_020961b0
extern "C" ARM int AcceptQuest_020961b0(void *questManager, int questId) {
    int acceptedQuestCount = *(unsigned char *)questManager;
    if (acceptedQuestCount >= 8) {
        return 0;
    }
    void *wireless = func_0202ae18(acceptedQuestCount);
    struct Struct_020961b0_2 *questRecord;
    for (questRecord = (struct Struct_020961b0_2 *)*(void **)((char *)questManager + 0xa0); questRecord != 0; questRecord = questRecord->pNext_c_) {
        if (questRecord->questId_2_0_ != questId) {
            continue;
        }
        struct Struct_020961b0 acceptedQuest;
        memset(&acceptedQuest, 0, sizeof(acceptedQuest));
        acceptedQuest.questId_0_0_ = questRecord->questId_2_0_;
        acceptedQuest.isNonStoryQuest_1_2_ = questRecord->isNonStoryQuest_3_1_;
        acceptedQuest.hasBattleScript_2_0_ = questRecord->hasBattleScript_3_5_;
        acceptedQuest.stage_1_3_ = 1;
        if (IsLocalWirelessOn_0202b7d8((int *)wireless) && GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4 *)wireless)) {
            acceptedQuest.isAcceptedAsGuest_1_1_ = 1;
        } else {
            acceptedQuest.isAcceptedAsGuest_1_1_ = 0;
        }
        AddAcceptedQuest_020962f4(questManager, acceptedQuest);
        SetQuestBit_0209609c((int)questManager, (unsigned char *)questManager + 0xa8 + 0x400, questId);
        break;
    }
    if (questRecord == 0) {
        return 0;
    }
    return 1;
}
