#if defined(jpn)
enum { Enum_ov017_021a7c94_2456 = 0x868, Enum_ov017_021a7c94_1788 = 0x4ec, Enum_ov017_021a7c94_2972 = 0x97c };
#else
enum { Enum_ov017_021a7c94_2456 = 0x998, Enum_ov017_021a7c94_1788 = 0x6fc, Enum_ov017_021a7c94_2972 = 0xb9c };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

struct QueueNode_0201bdac { char unknown_0_[2]; unsigned char isQueued_2_; char unknown_3_; QueueNode_0201bdac* pNext_4_; };
struct Queue_0201bdac_2 { QueueNode_0201bdac* pHead_0_; QueueNode_0201bdac* pTail_4_; };
struct Struct_ov017_021a7c94 { char unknown_0_[0x30]; short itemId_30_; short unknown_32_; int partyMemberIndex_34_; };

extern "C" int GetMessageWindow_020421a0(void);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" int IsQueueEmpty_02046b08(void** queue);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);
extern "C" void SendItemTransferMessage_ov017_021d0198(int messageKind, int giverMemberIndex, int receiverMemberIndex, int itemId);
extern "C" void ResetItemTransferReceiveTask_ov017_021a7d78(struct Struct_ov017_021a7c94* task);
extern "C" int IsPartyMemberReachable_020dc920(int, int, int, int);

// USA: AnswerItemTransferOffer_ov017_021a7c94
extern "C" ARM void AnswerItemTransferOffer_ov017_021a7c94(unsigned char* gameResources, int giverMemberIndex, int itemId) {
    GameState* gameState = GameState::GetInstance();
    int messageWindow = GetMessageWindow_020421a0();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    int isAvailable = 1;
    if (*(int*)(messageWindow + Enum_ov017_021a7c94_2456) != 0) isAvailable = 0;
    if (IsPerformingGesture_020535c8((signed char*)currentLeader) != 0) isAvailable = 0;
    if (IsQueueEmpty_02046b08((void**)*(struct Queue_0201bdac_2**)(gameResources + 0x3000 + Enum_ov017_021a7c94_1788)) == 0) isAvailable = 0;
    if (IsPartyMemberReachable_020dc920(giverMemberIndex & 0xff, 1, 1, 0) == 0) isAvailable = 0;
    int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
    if (isAvailable) {
        ResetItemTransferReceiveTask_ov017_021a7d78(*(struct Struct_ov017_021a7c94**)(gameResources + 0x3000 + Enum_ov017_021a7c94_2972));
        (*(struct Struct_ov017_021a7c94**)(gameResources + 0x3000 + Enum_ov017_021a7c94_2972))->partyMemberIndex_34_ = giverMemberIndex;
        (*(struct Struct_ov017_021a7c94**)(gameResources + 0x3000 + Enum_ov017_021a7c94_2972))->itemId_30_ = (short)itemId;
        AppendToQueue_020469b4(*(struct Queue_0201bdac_2**)(gameResources + 0x3000 + Enum_ov017_021a7c94_1788), (struct QueueNode_0201bdac*)*(struct Struct_ov017_021a7c94**)(gameResources + 0x3000 + Enum_ov017_021a7c94_2972));
        SendItemTransferMessage_ov017_021d0198(4, giverMemberIndex, protagonistObjectIndex, itemId);
    } else {
        SendItemTransferMessage_ov017_021d0198(5, giverMemberIndex, protagonistObjectIndex, itemId);
    }
}
