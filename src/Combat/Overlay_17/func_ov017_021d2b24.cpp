#if defined(jpn)
enum { Enum_ov017_021d2b24_32608 = 0x7c8c, Enum_ov017_021d2b24_1844 = 0x524, Enum_ov017_021d2b24_1816 = 0x508, Enum_ov017_021d2b24_255 = 0xfb };
#else
enum { Enum_ov017_021d2b24_32608 = 0x7f60, Enum_ov017_021d2b24_1844 = 0x734, Enum_ov017_021d2b24_1816 = 0x718, Enum_ov017_021d2b24_255 = 0xff };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov017_021c3e18 {
    int x_0_;
    int y_4_;
    int z_8_;
};
extern "C" void SetVector3iComponents_ov017_021c3f68(struct Struct_ov017_021c3e18* vec, int x, int y, int z);
extern "C" unsigned short GetBattleManagerState_ov017_021b8480(void* battleManager);
extern "C" void ResetFollowTrail_02039d24(unsigned char* object);
struct Struct_02040774_2;
extern "C" void SetObject3DPosition_020407b4(struct Struct_02040774_2* object, int x, int y, int z);
struct Vector3i;

struct Struct_ov017_021d2b24 {
    char unknown_0_[4];
    unsigned char objectIndex_4_;
    unsigned char unknown_5_;
    char unknown_6_[2];
    int positionX_8_;
    int positionY_c_;
    int positionZ_10_;
};

struct Struct_ov017_021d2b24_2 {
    char unknown_0_[3];
    unsigned char isRunning_3_;
    char unknown_4_[Enum_ov017_021d2b24_255];
    unsigned char unknown_103_;
};

// USA: HandlePartyMemberPositionPacket_ov017_021d2b24
extern "C" ARM void HandlePartyMemberPositionPacket_ov017_021d2b24(void* senderIndex, struct Struct_ov017_021d2b24* packet, int gameState, void* gameResources) {
    unsigned char* resourcesBytes = (unsigned char*)gameResources;
    GameState* gameStateInstance = GameState::GetInstance();

    if (packet->objectIndex_4_ == 0xce) {
        SetVector3iComponents_ov017_021c3f68((struct Struct_ov017_021c3e18*)((char*)gameStateInstance + Enum_ov017_021d2b24_32608), packet->positionX_8_, packet->positionY_c_, packet->positionZ_10_);
    }

    GameObject* partyMember = gameStateInstance->GetPartyMemberByIndex(packet->objectIndex_4_);
    if (partyMember == NULL) {
        return;
    }

    struct Struct_ov017_021d2b24_2* eventTask = *(struct Struct_ov017_021d2b24_2**)(resourcesBytes + 0x3000 + Enum_ov017_021d2b24_1844);
    if (eventTask->isRunning_3_ != 0 && eventTask->unknown_103_ != 0) {
        return;
    }

    void* battleManager = *(void**)(resourcesBytes + 0x3000 + Enum_ov017_021d2b24_1816);
    if (*(unsigned char*)((char*)battleManager + 0x2) != 0 && GetBattleManagerState_ov017_021b8480(battleManager) == 0) {
        return;
    }

    ResetFollowTrail_02039d24((unsigned char*)partyMember);
    SetObject3DPosition_020407b4((struct Struct_02040774_2*)partyMember, packet->positionX_8_, packet->positionY_c_, packet->positionZ_10_);

    if (packet->unknown_5_ != 0) {
        struct Struct_ov017_021c3e18 position;
        SetVector3iComponents_ov017_021c3f68(&position, packet->positionX_8_, packet->positionY_c_, packet->positionZ_10_);
        *(Vector3i*)((int*)((char*)partyMember + 0xd4)) = *(Vector3i const*)((int*)&position);
        *(unsigned char*)((char*)partyMember + 0xe0) |= 0x20;
    }

    *(unsigned short*)((char*)partyMember + 0xac) = 0;

    if (packet->objectIndex_4_ == 0xce) {
        SetObject3DPosition_020407b4((struct Struct_02040774_2*)partyMember, packet->positionX_8_, packet->positionY_c_, packet->positionZ_10_);
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
