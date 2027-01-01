#if defined(jpn)
enum { Enum_ov017_021b996c_22308 = 0x54c4, Enum_ov017_021b996c_1788 = 0x4ec, Enum_ov017_021b996c_2456 = 0x868 };
#else
enum { Enum_ov017_021b996c_22308 = 0x5724, Enum_ov017_021b996c_1788 = 0x6fc, Enum_ov017_021b996c_2456 = 0x998 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void* arg0);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
struct Struct_02039df4;
struct Queue_02038598_5;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" int GetMessageWindow_020421a0();
extern "C" void SendTalkNPCQueryOrReply_ov017_021d079c(unsigned char recipientIndex, unsigned char isReply, unsigned short npcIdOrAcceptance);

struct Struct_ov017_021b996c { char unknown_0_[0x12c]; int npcId_12c_; };

// USA: AnswerTalkNPCQuery_ov017_021b996c
extern "C" ARM void AnswerTalkNPCQuery_ov017_021b996c(struct Struct_ov017_021b996c* talkTask, int senderIndex, int targetObjectIndex, unsigned char senderObjectIndex, unsigned short npcId) {
    void* wireless = func_0202ae18(talkTask);
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
    if (targetObjectIndex != protagonistObjectIndex && targetObjectIndex != 4) return;

    GameState* gameState = GameState::GetInstance();
    GameObject* senderObject = gameState->GetGameObjectByIndex(senderIndex);
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    unsigned short senderZoneId = ((Object3D*)((struct Struct_02039df4*)senderObject))->GetField06();
    unsigned short leaderZoneId = ((Object3D*)((struct Struct_02039df4*)currentLeader))->GetField06();
    if (senderZoneId != leaderZoneId) {
        SendTalkNPCQueryOrReply_ov017_021d079c(senderObjectIndex, 1, 1);
        return;
    }

    int talkTargetNPCId;
    if (talkTask->npcId_12c_ != npcId && (talkTargetNPCId = *(int*)((char*)gameState + Enum_ov017_021b996c_22308)) != npcId) {
        void* gameResources = GetGameResources();
        struct Queue_02038598_5* taskQueue = *(struct Queue_02038598_5**)((char*)gameResources + 0x3000 + Enum_ov017_021b996c_1788);
        if (IsTypeInQueue_02046b60(taskQueue, 4)) {
            SendTalkNPCQueryOrReply_ov017_021d079c(senderObjectIndex, 1, 0);
        } else {
            SendTalkNPCQueryOrReply_ov017_021d079c(senderObjectIndex, 1, 1);
        }
        return;
    }

    int messageWindow = GetMessageWindow_020421a0();
    if (*(int*)(messageWindow + Enum_ov017_021b996c_2456) != 0) {
        SendTalkNPCQueryOrReply_ov017_021d079c(senderObjectIndex, 1, 0);
        return;
    }

    unsigned char ownProtagonistObjectIndex = (unsigned char)GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
    if (senderObjectIndex < ownProtagonistObjectIndex) {
        SendTalkNPCQueryOrReply_ov017_021d079c(senderObjectIndex, 1, 1);
    } else {
        SendTalkNPCQueryOrReply_ov017_021d079c(senderObjectIndex, 1, 0);
    }
}
