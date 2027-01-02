#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void AnswerItemTransferOffer_ov017_021a7c94(unsigned char* gameResources, int giverMemberIndex, int itemId);
struct Struct_ov017_021a85d4;
extern "C" void SetItemTransferReceiveTaskState_ov017_021a85d4(struct Struct_ov017_021a85d4* task, int state);
extern "C" void SetFieldMenuItemTransferRequestState_ov017_021a5a28(void* fieldMenuTask, int requestState);
extern "C" int GetFieldMenuItemTransferRequestState_ov017_021a5a48(void* fieldMenuTask);

struct Struct_ov017_021d01e4 {
    unsigned char unknown_0_[4];
    unsigned char messageKind_4_;
    signed char giverMemberIndex_5_;
    signed char receiverMemberIndex_6_;
    unsigned char unknown_7_;
    short itemId_8_;
};

struct Struct_ov017_021d01e4_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x350c];
#else
    unsigned char unknown1_0_[0x371c];
#endif
    void* pFieldMenuTask_371c_;
#if defined(jpn)
    unsigned char unknown_3510_[0x397c - 0x3510];
#else
    unsigned char unknown_3720_[0x3b9c - 0x3720];
#endif
    struct Struct_ov017_021a85d4* pItemTransferReceiveTask_3b9c_;
};

// USA: HandleItemTransferPacket_ov017_021d01e4
extern "C" ARM void HandleItemTransferPacket_ov017_021d01e4(int senderIndex, struct Struct_ov017_021d01e4* packet, GameState* gameState, struct Struct_ov017_021d01e4_2* gameResources) {
    GetProtagonistObjectIndex_020100a8(gameState);
    unsigned char* partyBytes = (unsigned char*)GetParty_02010828(gameState);
    unsigned char* memberObjectIndices = partyBytes + 0xf78;
    unsigned char memberCount = partyBytes[0xf7c];
    int giverMemberIndex = packet->giverMemberIndex_5_;
    int receiverMemberIndex = packet->receiverMemberIndex_6_;
    int itemId = packet->itemId_8_;
    int isGiverInParty = 0;
    int isReceiverInParty = 0;
    for (int i = 0; i < memberCount; i++) {
        unsigned char memberIndex = memberObjectIndices[i];
        if (memberIndex == giverMemberIndex) {
            isGiverInParty = 1;
        }
        if (memberIndex == receiverMemberIndex) {
            isReceiverInParty = 1;
        }
    }

    struct Struct_ov017_021a85d4* itemTransferReceiveTask = gameResources->pItemTransferReceiveTask_3b9c_;
    void* fieldMenuTask = gameResources->pFieldMenuTask_371c_;
    switch (packet->messageKind_4_) {
    case 0:
        break;
    case 1:
        if (isReceiverInParty) {
            AnswerItemTransferOffer_ov017_021a7c94((unsigned char*)gameResources, giverMemberIndex, itemId);
        }
        break;
    case 2:
        if (isReceiverInParty) {
            SetItemTransferReceiveTaskState_ov017_021a85d4(itemTransferReceiveTask, 6);
        }
        break;
    case 3:
        if (isReceiverInParty) {
            SetItemTransferReceiveTaskState_ov017_021a85d4(itemTransferReceiveTask, 5);
        }
        break;
    case 4:
        if (isGiverInParty) {
            SetFieldMenuItemTransferRequestState_ov017_021a5a28(fieldMenuTask, 2);
        }
        break;
    case 5:
        if (isGiverInParty) {
            SetFieldMenuItemTransferRequestState_ov017_021a5a28(fieldMenuTask, 6);
        }
        break;
    case 6:
        if (isGiverInParty) {
            if (GetFieldMenuItemTransferRequestState_ov017_021a5a48(fieldMenuTask) != 4) {
                SetFieldMenuItemTransferRequestState_ov017_021a5a28(fieldMenuTask, 8);
            }
        }
        break;
    case 7:
        if (isGiverInParty) {
            SetFieldMenuItemTransferRequestState_ov017_021a5a28(fieldMenuTask, 5);
        }
        break;
    case 8:
        if (isGiverInParty) {
            SetFieldMenuItemTransferRequestState_ov017_021a5a28(fieldMenuTask, 7);
        }
        break;
    }
}
