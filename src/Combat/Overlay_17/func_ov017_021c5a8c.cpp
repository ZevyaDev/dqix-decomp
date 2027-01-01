#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void);
extern "C" void SendBattleMemberJoin_ov017_021ca2a0(int protagonistObjectIndex, int battleId);
extern "C" void* GetBattleJoinTable_0207d78c(void);
struct BattleJoinRecord_0207d7f4;
extern "C" struct BattleJoinRecord_0207d7f4* FindBattleJoinRecord_0207d9bc(struct BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);
extern "C" void SetBattleJoinDecision_0207d7f4(void* battleJoinTable, unsigned short battleId, int memberIndex, int isJoining, int ownerObjectIndex, unsigned short battleZoneId, unsigned char surpriseSide);
extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void HandleBattleMemberJoin_ov017_021b88d0(void* battleManager, int protagonistObjectIndex, unsigned short battleId);

// USA: AcceptBattleRequest_ov017_021c5a8c
extern "C" ARM void AcceptBattleRequest_ov017_021c5a8c(int protagonistObjectIndex, int battleId) {
#if defined(jpn)
 enum {Enum_ov017_021c5a8c_1816=0x508};
#else
 enum {Enum_ov017_021c5a8c_1816=0x718};
#endif
    func_0202ae18();
    if (IsNotLocalWirelessGuest_0202c508()) {
        SendBattleMemberJoin_ov017_021ca2a0(protagonistObjectIndex, (unsigned short)battleId);

        void* battleJoinTable = GetBattleJoinTable_0207d78c();
        struct BattleJoinRecord_0207d7f4* joinRecord = FindBattleJoinRecord_0207d9bc((struct BattleJoinRecord_0207d7f4*)battleJoinTable, battleId);
        if (joinRecord != NULL) {
            char* joinRecordBytes = (char*)joinRecord;
            SetBattleJoinDecision_0207d7f4(battleJoinTable, battleId, protagonistObjectIndex, 1, joinRecordBytes[4], *(unsigned short*)(joinRecordBytes + 2), *(unsigned char*)(joinRecordBytes + 5));
        }

        void* resourcesBase = (char*)GetGameResources() + 0x3000;
        void* battleManager = *(void**)((char*)resourcesBase + Enum_ov017_021c5a8c_1816);
        void* battleSetup = func_ov017_021b8478(battleManager);
        unsigned short fieldMonsterId = *(unsigned short*)((char*)battleSetup + 8);
        if (fieldMonsterId == battleId) {
            HandleBattleMemberJoin_ov017_021b88d0(battleManager, protagonistObjectIndex, battleId);
        }
    }
}
