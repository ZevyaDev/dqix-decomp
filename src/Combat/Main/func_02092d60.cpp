#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif
#include "GameState/GameState.h"

struct Vector3i;
extern "C" int GetResources_0200fb8c(int* gameState);

struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetMemberFieldPosition_ov000_021677d8(void* battleScene, int memberObjectIndex);

extern "C" void* GetZone3D_02012fe4(void);

extern "C" int TestRealmOfTheMightyFlags_02011b50(void* gameState, int flagMask);

struct Struct_02092d60 {
    int x_0_, unknown_4_, unknown_8_;
};

extern "C" void QueueCallToArmsStatePacket_ov017_021cf3c0(struct Struct_02092d60 position, int zoneId, int arg2, int arg3, int callerIndex);

struct Struct_02092d60_2 {
    unsigned short currentZoneID_0_;
};

struct Struct_02092d60_3 {
    char unknown_0_[0x38];
    signed char callerIndex_38_;
};

// USA: SendCallToArmsState_02092d60
extern "C" ARM void SendCallToArmsState_02092d60(struct Struct_02092d60_3* callToArms, int isCallToArmsActive) {
    GameState* gameState = GameState::GetInstance();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader != 0) {
        struct Struct_02092d60 callerPosition;
        *(Vector3i*)&callerPosition.x_0_ = *(Vector3i const*)(&currentLeader->obj3D_.position_.x);
        int gameResources = GetResources_0200fb8c((int*)gameState);
        struct QueueNode_02015438** taskQueue = *(struct QueueNode_02015438***)((char*)(int)gameResources + (IS_JPN ? 0x34ec : 0x36fc));
        int queueHeadType = GetQueueHeadType_02046b24(taskQueue);
        if (queueHeadType == 0xa) {
            void* battleScene = GetBattleScene_ov000_02160130();
            if (battleScene != 0) {
                void* fieldPosition = GetMemberFieldPosition_ov000_021677d8(battleScene, currentLeader->obj3D_.unknown_4_);
                if (fieldPosition != 0) {
                    *(Vector3i*)&callerPosition.x_0_ = *(Vector3i const*)((int*)fieldPosition);
                }
            }
        }
        struct Struct_02092d60_2* zone = (struct Struct_02092d60_2*)GetZone3D_02012fe4();
        unsigned short currentZoneId = zone->currentZoneID_0_;
        int isCallerInRealmOfTheMighty = TestRealmOfTheMightyFlags_02011b50(gameState, 1);
        QueueCallToArmsStatePacket_ov017_021cf3c0(callerPosition, currentZoneId, isCallToArmsActive, isCallerInRealmOfTheMighty, callToArms->callerIndex_38_);
    }
}
