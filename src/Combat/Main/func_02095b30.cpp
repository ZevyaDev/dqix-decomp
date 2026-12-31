#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif


struct FlagManager_0205faf4_3;
struct FlagManager_0205faf4_13;
struct LocalWireless_0202c1a4;
struct Struct_02064490_3;
struct Struct_0206dee8;
struct Struct_02095924 {
    unsigned short unknown_0_;
    unsigned short questId_2_0_ : 9;
    unsigned short isNonStoryQuest_3_1_ : 1;
    unsigned short isUnlockRequired_3_2_ : 1;
    unsigned short isRepeatable_3_3_ : 1;
    unsigned short unknown_3_4_ : 4;
    unsigned int npcId_4_0_ : 8;
    unsigned int unknown_5_0_ : 6;
    unsigned int unknown_5_6_ : 5;
    unsigned int unknown_6_3_ : 13;
    Struct_02064490_3* pConditions_8_;
    Struct_02095924* pNext_c_;
};
struct Struct_02095924_2 { char unknown_0_[0xa0]; Struct_02095924* pQuestRecords_a0_; };
struct Struct_02095924_3 { char unknown_0_[0xc]; int unknown_c_; char unknown_10_[0x24]; };
extern "C" FlagManager_0205faf4_3* func_0205ec34();
extern "C" LocalWireless_0202c1a4* func_0202ae18();
extern "C" unsigned short* GetZone3D_02012fe4();
extern "C" int IsQuestUnlocked_0206e2dc(FlagManager_0205faf4_13*, int);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" int AreConditionsMet_02064704(void*, Struct_02064490_3*, void*);
extern "C" int GetQuestState_0206e120(FlagManager_0205faf4_3*, int);
extern "C" int IsQuestNotYetAccepted_02095ae0(FlagManager_0205faf4_3*, int);
extern "C" void GetStoryRecord_0206dee8(Struct_0206dee8*, unsigned char, unsigned char*, unsigned char*, unsigned char*);
extern "C" void SetQuestState_0206e164(FlagManager_0205faf4_3*, int, int);

static inline int inline_02095924(FlagManager_0205faf4_3* arg0, int arg1, int arg2) {
    return GetQuestState_0206e120(arg0, arg1) == arg2;
}

// USA: MarkAvailableQuests_02095b30
extern "C" ARM void MarkAvailableQuests_02095b30(Struct_02095924_2* questManager, int isStoryProgressChecked) {
    GameState::GetInstance();
    FlagManager_0205faf4_3* flagManager = func_0205ec34();
    LocalWireless_0202c1a4* wireless = func_0202ae18();
    unsigned char storyRecord[3];
    Struct_02095924_3 triggerResult;
    for (Struct_02095924* questRecord = questManager->pQuestRecords_a0_; questRecord; questRecord = questRecord->pNext_c_) {
        if (questRecord->isUnlockRequired_3_2_ && !IsQuestUnlocked_0206e2dc((FlagManager_0205faf4_13*)flagManager, questRecord->questId_2_0_)) continue;
        if (IsLocalWirelessOn_0202b7d8((int*)wireless) && GetOwnProtagonistObjectIndex_0202c1a4(wireless) && !questRecord->isNonStoryQuest_3_1_) continue;
        if (isStoryProgressChecked) {
            GetStoryRecord_0206dee8((Struct_0206dee8*)flagManager, 0, &storyRecord[2], &storyRecord[1], &storyRecord[0]);
            if (!questRecord->isUnlockRequired_3_2_) continue;
            if (questRecord->unknown_5_0_ * 100 + questRecord->unknown_5_6_ > (unsigned int)(storyRecord[2] * 100 + storyRecord[1])) continue;
        }
        triggerResult.unknown_c_ = *GetZone3D_02012fe4();
        if (!AreConditionsMet_02064704(flagManager, questRecord->pConditions_8_, &triggerResult)) continue;
        if (inline_02095924(flagManager, questRecord->questId_2_0_, 3) && !questRecord->isNonStoryQuest_3_1_) continue;
        if (!IsQuestNotYetAccepted_02095ae0(flagManager, questRecord->questId_2_0_)) {
            if (!inline_02095924(flagManager, questRecord->questId_2_0_, 3) || !questRecord->isRepeatable_3_3_) continue;
        }
        SetQuestState_0206e164(flagManager, questRecord->questId_2_0_, 1);
    }
}
