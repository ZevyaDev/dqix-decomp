#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x144
#define REGION_OFFSET_1 0x8b8
#else
#define REGION_OFFSET_0 0x150
#define REGION_OFFSET_1 0x950
#endif

#include "GameState/GameState.h"

struct Struct_ov000_02182d88 { short vocation_0_; short unknown_2_; };
extern struct Struct_ov000_02182d88 gCoupDeGraceChanceByVocationTable_ov000_02182d88[];

struct Struct_ov000_02182d8a { short chance_0_; short unknown_2_; };
extern struct Struct_ov000_02182d8a data_ov000_02182d8a[];

// USA: GetVocationCoupDeGraceChance_ov000_02159d24
extern "C" ARM int GetVocationCoupDeGraceChance_ov000_02159d24(int battle, int actorIndex) {
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), actorIndex);
    if (partyMember == 0) {
        return 0;
    }
    int i = 0;
    goto test;
    do {
        short tableVocation = gCoupDeGraceChanceByVocationTable_ov000_02182d88[i].vocation_0_;
        int memberData = *(int*)((char*)partyMember + REGION_OFFSET_0);
        int vocation = *(int*)((char*)memberData + REGION_OFFSET_1);
        if (tableVocation == vocation) {
            return data_ov000_02182d8a[i].chance_0_;
        }
        i++;
test:
        ;
    } while (gCoupDeGraceChanceByVocationTable_ov000_02182d88[i].vocation_0_ != -1);
    return 0;
}
