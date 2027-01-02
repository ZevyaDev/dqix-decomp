#if defined(jpn)
enum { Enum_ov017_021c46ec_14132 = 0x3524, Enum_ov017_021c46ec_257 = 0xfd };
#else
enum { Enum_ov017_021c46ec_14132 = 0x3734, Enum_ov017_021c46ec_257 = 0x101 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov017_021c46ec {
    unsigned char unknown_0_[4];
    unsigned short zoneId_4_;
    unsigned char unknown_6_[0x10 - 0x6];
    int hostDayTimer_10_;
};

struct Struct_ov017_021c46ec_2 {
    unsigned char unknown_0_[3];
    unsigned char isRunning_3_;
    unsigned char unknown_4_[0x12 - 0x4];
    unsigned char isSentToGuests_12_;
    unsigned char unknown_13_[Enum_ov017_021c46ec_257 - 0x13];
    unsigned char unknown_101_;
};

struct Struct_ov017_021c46ec_3 {
    unsigned char unknown_0_[Enum_ov017_021c46ec_14132];
    struct Struct_ov017_021c46ec_2* pEventTask_3734_;
};

struct LocalWireless_0202c1a4;
extern "C" int IsLocalWirelessGuest_0202c540(struct LocalWireless_0202c1a4* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(struct LocalWireless_0202c1a4* wireless);
extern "C" void SetHostDayTimer_020103c8(GameState* gameState, int hostDayTimer);
extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" signed char GetLeaderObjectIndex_020546a8(void* companion);
extern "C" void MoveMemberToZone_ov017_0219dac4(struct Struct_ov017_021c46ec_3* gameResources, int memberIndex, int zoneId);
extern "C" void SendZoneEntryReply_ov017_021c4fa0(int protagonistObjectIndex, int zoneId);

// USA: HandleZoneEntryPacket_ov017_021c46ec
extern "C" ARM void HandleZoneEntryPacket_ov017_021c46ec(int senderIndex, struct Struct_ov017_021c46ec* packet, GameState* gameState, struct Struct_ov017_021c46ec_3* gameResources, struct LocalWireless_0202c1a4* wireless) {
    unsigned short zoneId = packet->zoneId_4_;
    if (IsLocalWirelessGuest_0202c540(wireless) != 0 && senderIndex == 0) {
        SetHostDayTimer_020103c8(gameState, packet->hostDayTimer_10_);
    }

    int var1 = 0;
    int i;
    struct Struct_ov017_021c46ec_2* eventTask = gameResources->pEventTask_3734_;
    if (eventTask->isRunning_3_ != 0) {
        var1 = 1;
    }

    GameObject* members[4];
    GameObject* partyMember = gameState->GetPartyMemberByIndex(senderIndex);
    if (!var1 || eventTask->unknown_101_ == 0) {
        int memberCount = 0;
        members[memberCount++] = partyMember;
        for (i = 0; i < 4; i++) {
            GameObject* companion = GetCompanionByIndex_0200ff58(gameState, i);
            if (companion != NULL && senderIndex == GetLeaderObjectIndex_020546a8(companion)) {
                members[memberCount++] = companion;
            }
        }

        if (!var1 || eventTask->unknown_101_ != 0 || eventTask->isSentToGuests_12_ == 0 || senderIndex != 0) {
            for (i = 0; i < memberCount; i++) {
                GameObject* member = members[i];
                if (member != NULL) {
                    if (zoneId != member->obj3D_.GetField06() || zoneId == 0x170c) {
                        member->obj3D_.MakeHidden();
                    }
                }
            }
        }
    }

    MoveMemberToZone_ov017_0219dac4(gameResources, senderIndex, zoneId);
    if (IsNotLocalWirelessGuest_0202c508(wireless) != 0) {
        SendZoneEntryReply_ov017_021c4fa0(senderIndex, zoneId);
    }
}
