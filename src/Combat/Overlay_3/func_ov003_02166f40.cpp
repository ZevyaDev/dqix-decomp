#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02166f40_1024 = 0x200 };
enum { Enum_ov003_02166f40_130 = 0xaa };
#else
enum { Enum_ov003_02166f40_1024 = 0x400 };
enum { Enum_ov003_02166f40_130 = 0x82 };
#endif
#include "GameState/GameState.h"

extern "C" void AddPartyMemberHeldItemsToBag_ov017_021b6bb8(int partyMemberIndex);
extern "C" int MovePartyMemberToPattyList_ov017_021b6c2c(int memberIndex, int isJoiningParty);
struct Struct_02018300_3;
extern "C" void DisablePlayerControl_020397cc(struct Struct_02018300_3* object, int standStill);

// USA: DropOffSelectedPartyMember_ov003_02166f40
extern "C" ARM void DropOffSelectedPartyMember_ov003_02166f40(char* pattyMenu) {
    AddPartyMemberHeldItemsToBag_ov017_021b6bb8(*(short*)(pattyMenu + Enum_ov003_02166f40_1024 + Enum_ov003_02166f40_130));
    MovePartyMemberToPattyList_ov017_021b6c2c(*(short*)(pattyMenu + Enum_ov003_02166f40_1024 + Enum_ov003_02166f40_130), 0);
    GameObject* protagonist = GameState::GetInstance()->GetProtagonist();
    if (protagonist == NULL) return;
    DisablePlayerControl_020397cc((struct Struct_02018300_3*)protagonist, 1);
}
