#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif

#include "GameState/GameState.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

extern "C" void* func_020d6c00(void);
struct GlobalFlags_02012de8;
extern "C" int func_02046708(struct GlobalFlags_02012de8* globalFlags, unsigned int mask);

extern "C" void QueueGestureFileLoads_0205308c(void* gameObject, int gestureId);
extern "C" void SendMemberGestures_ov017_021cc1f8(int memberIndex, void* gestureIds, int gestureCount, int isGestureStopped);

extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);
extern "C" int GetFollowCamera_020100f8(char* gameState);

struct FollowCamera_02037d88_12;
extern "C" int StartFollowCameraZoomIn_020a2c70(struct FollowCamera_02037d88_12* camera);

struct Struct_02052f44 {
    unsigned char unknown_0_0_ : 2;
    unsigned char unknown_0_2_ : 6;
};

struct Struct_02037d88_2 {
    char unknown_0_[0x4];
    short objectIndex_4_;
    char unknown_6_[0xc1 - 0x6];
    struct Struct_02052f44 unknown_c1_;
    char unknown_c2_[(IS_JPN ? 0x16c : 0x178) - 0xc2];
    signed char gestureQueue_178_[1];
    char unknown_179_[0x17c - 0x179];
    signed char gestureCount_17c_;
    signed char gestureIndex_17d_;
    signed char gestureStep_17e_;
    char unknown_17f_[0x180 - 0x17f];
    int animationLoadTaskId_180_;
    signed char loopEndRequestCount_184_;
    signed char isSpriteLoadPending_185_;
    signed char isNextGestureLoadPending_186_;
    char unknown_187_[0x190 - 0x187];
    int pGestureSprite_190_;
    int spriteLoadTaskId_194_;
};

// USA: StartGestureSequence_02052f44
extern "C" ARM int StartGestureSequence_02052f44(struct Struct_02037d88_2* partyMember, signed char* gestureIds, int idCount) {
    int gestureCount;
    int i;
    signed char gestureIndex;
    signed char gestureId;
    GameState* gameState;

    if (func_02046708((struct GlobalFlags_02012de8*)func_020d6c00(), 2)) {
        return 0;
    }

    if (idCount > 4) {
        return 0;
    }

    {
        int isPerformingGesture = (((signed char*)((char*)partyMember + 0x100))[(IS_JPN ? 0x70 : 0x7c)] > 0);
        if (isPerformingGesture) {
            return 0;
        }
    }

    gestureCount = 0;
    for (i = 0; i < idCount; i++) {
        signed char candidateId = gestureIds[i];
        if (candidateId > 0 && candidateId < 0x21) {
            partyMember->gestureQueue_178_[gestureCount] = candidateId;
            gestureCount++;
        }
    }

    if (gestureCount == 0) {
        return 0;
    }

    partyMember->gestureCount_17c_ = gestureCount;
    partyMember->gestureIndex_17d_ = 0;
    partyMember->animationLoadTaskId_180_ = -1;
    partyMember->gestureStep_17e_ = 0;
    partyMember->loopEndRequestCount_184_ = 0;
    partyMember->pGestureSprite_190_ = 0;
    partyMember->spriteLoadTaskId_194_ = -1;
    partyMember->isSpriteLoadPending_185_ = 0;
    partyMember->isNextGestureLoadPending_186_ = 0;

    gestureIndex = ((signed char*)((char*)partyMember + 0x100))[(IS_JPN ? 0x71 : 0x7d)];
    gestureId = partyMember->gestureQueue_178_[gestureIndex];
    QueueGestureFileLoads_0205308c(partyMember, gestureId);

    SendMemberGestures_ov017_021cc1f8(partyMember->objectIndex_4_, gestureIds, idCount, 0);

    partyMember->unknown_c1_.unknown_0_0_ |= 2;

    {
        short objectIndex;
        gameState = GameState::GetInstance();
        objectIndex = partyMember->objectIndex_4_;
        partyMember = (struct Struct_02037d88_2*)gameState;
        unsigned char ownPartyLeaderObjectIndex = GetOwnPartyLeaderObjectIndex_020100b0((GameState*)partyMember);
        if (ownPartyLeaderObjectIndex == objectIndex) {
            int camera = GetFollowCamera_020100f8((char*)partyMember);
            if (camera != 0) {
                StartFollowCameraZoomIn_020a2c70((struct FollowCamera_02037d88_12*)camera);
            }
        }
    }

    return 1;
}
