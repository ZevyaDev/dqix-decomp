#if defined(jpn)
enum { Enum_ov017_0219949c_17479 = 0x4197 };
#else
enum { Enum_ov017_0219949c_17479 = 0x4447 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
struct Struct_02039df4;
extern "C" void SendTriggerAreaQueryOrReply_ov017_021d0860(int recipientIndex, int isReply, int areaIdOrAcceptance);

// USA: AnswerTriggerAreaQuery_ov017_0219949c
extern "C" ARM void AnswerTriggerAreaQuery_ov017_0219949c(void* gameResources, int senderIndex, int targetObjectIndex, unsigned char senderObjectIndex, signed char areaId) {
    struct LocalWireless_0202c1a4* wireless = (struct LocalWireless_0202c1a4*)func_0202ae18();
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);

    if (targetObjectIndex != protagonistObjectIndex && targetObjectIndex != 4) {
        return;
    }

    GameState* gameState = GameState::GetInstance();
    GameObject* senderObject = gameState->GetGameObjectByIndex(senderIndex);
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    unsigned short senderZoneId = ((Object3D*)((struct Struct_02039df4*)senderObject))->GetField06();
    unsigned short leaderZoneId = ((Object3D*)((struct Struct_02039df4*)currentLeader))->GetField06();

    if (senderZoneId != leaderZoneId) {
        SendTriggerAreaQueryOrReply_ov017_021d0860(senderObjectIndex, 1, 1);
        return;
    }

    if (areaId != *(signed char*)((char*)gameResources + Enum_ov017_0219949c_17479)) {
        GetGameResources();
        SendTriggerAreaQueryOrReply_ov017_021d0860(senderObjectIndex, 1, 1);
        return;
    }

    unsigned char ownProtagonistObjectIndex = (unsigned char)GetOwnProtagonistObjectIndex_0202c1a4(wireless);
    if (senderObjectIndex < ownProtagonistObjectIndex) {
        SendTriggerAreaQueryOrReply_ov017_021d0860(senderObjectIndex, 1, 1);
        return;
    }
    SendTriggerAreaQueryOrReply_ov017_021d0860(senderObjectIndex, 1, 0);
}
