#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Resource/Brightness.h"

struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);
extern "C" void MoveFieldPartyMembers_ov017_0218e674(GameResources* gameResources);
extern "C" void UpdateFieldMonsters_ov017_021a1ad0(GameResources* gameResources);
extern "C" void AdvanceEventObjectEffects_ov017_02197394(GameResources*);

struct Struct_ov017_0218d06c {
    unsigned char unknown_0_[0xb];
    unsigned char isJoining_b_;
};

// USA: UpdateFieldMembersMonstersAndEventObjects_ov017_0218d06c
extern "C" ARM void UpdateFieldMembersMonstersAndEventObjects_ov017_0218d06c(GameResources* gameResources) {
    if (TestFlags00(gameResources, 0x800) != 0) return;
    int isPartyMoved = 0;
    if (GetQueueHeadType_02046b24((QueueNode_02015438**)gameResources->unknown_ptr_array_36fc[0]) != 0x26) {
        MoveFieldPartyMembers_ov017_0218e674(gameResources);
        isPartyMoved = 1;
    }
    if (GetQueueHeadType_02046b24((QueueNode_02015438**)gameResources->unknown_ptr_array_36fc[0]) != 0x26 ||
        ((Struct_ov017_0218d06c*)gameResources->unknown_ptr_array_3afc[13])->isJoining_b_ == 0) {
        UpdateFieldMonsters_ov017_021a1ad0(gameResources);
    }
    if (isPartyMoved != 0) {
        AdvanceEventObjectEffects_ov017_02197394(gameResources);
    }
}
