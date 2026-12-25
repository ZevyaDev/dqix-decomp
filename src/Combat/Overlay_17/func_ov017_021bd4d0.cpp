#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void GetLeaderGroupOfMember_020dc548(int memberIndex, signed char* outMembers, signed char* outCount);

struct Struct_ov017_0218e674;
extern "C" int IsEventTaskActive_ov017_021bd3a4(struct Struct_ov017_0218e674* eventTask);
struct Struct_02039df4;

struct Struct_ov017_021bd4d0 {
    unsigned char unknown_0_[0x16];
    unsigned short eventId_16_;
#if defined(jpn)
    unsigned char unknown_18_[0xfd - 0x18];
#else
    unsigned char unknown1_18_[0x101 - 0x18];
#endif

    unsigned char isMainScreenFaded_101_;
};

// USA: SetMemberGroupVisibility_ov017_021bd4d0
extern "C" ARM void SetMemberGroupVisibility_ov017_021bd4d0(struct Struct_ov017_021bd4d0* eventTask, int memberIndex, int isVisible, int isBlockedByEvent) {
    GameState* gameState;
    GameObject* partyMember;
    GameObject* groupMember;
    signed char groupMemberIndices[7];
    signed char groupMemberCount;
    int i;
    int isZoneAllowed;
    unsigned short currentZoneId;
    unsigned short memberZoneId;

    gameState = GameState::GetInstance();
    partyMember = gameState->GetPartyMemberByIndex(memberIndex);
    if (partyMember != 0) {
        isZoneAllowed = 1;
        currentZoneId = *(unsigned short*)GetZone3D_02012fe4();
        memberZoneId = ((Object3D*)((struct Struct_02039df4*)partyMember))->GetField06();
        if (memberZoneId != currentZoneId) {
            if (isVisible == 0) {
                isZoneAllowed = 0;
            }
        }
        if (IsEventTaskActive_ov017_021bd3a4((struct Struct_ov017_0218e674*)eventTask)) {
            if (eventTask->eventId_16_ == 0x2972 || eventTask->isMainScreenFaded_101_ == 0) {
                isBlockedByEvent = 0;
            }
        }
        if (isZoneAllowed != 0) {
            if (isBlockedByEvent == 0 || !IsEventTaskActive_ov017_021bd3a4((struct Struct_ov017_0218e674*)eventTask)) {
                GetLeaderGroupOfMember_020dc548((signed char)memberIndex, groupMemberIndices, &groupMemberCount);
                for (i = 0; i < groupMemberCount; i++) {
                    groupMember = gameState->GetPartyMemberByIndex(groupMemberIndices[i]);
                    if (groupMember != 0) {
                        if (isVisible) {
                            ((Object3D*)((unsigned char*)groupMember))->MakeVisible();
                        } else {
                            ((Object3D*)((unsigned char*)groupMember))->MakeHidden();
                        }
                    }
                }
            }
        }
    }
}
