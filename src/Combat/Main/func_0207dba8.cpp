#include <globaldefs.h>

#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202b2f0;

extern "C" void* func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void);
extern "C" int IsLocalWirelessPlayerDisconnected_0202c578(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" void StartJoinedBattle_0207dcf0(int battleId);
extern "C" void EndBattleAndNotifyPlayers_ov017_021c9c64(int battleId, int isFieldMonsterKept);

struct Struct_0207d798 {
    unsigned short battleId_0_;
    short battleZoneId_2_;
    signed char ownerObjectIndex_4_;
    char surpriseSide_5_;
    unsigned short unknown_6_;
    signed char unknown_8_[4];
};
extern "C" void ResetBattleJoinRecord_0207d7c0(struct Struct_0207d798* record);

extern int gNoMemberJoinFlags_020e8a4c;

// USA: UpdateBattleJoinTable_0207dba8
extern "C" ARM void UpdateBattleJoinTable_0207dba8(struct Struct_0207d798* battleJoinTable) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_0207d798* record = battleJoinTable;
    int i = 0;
    int var3 = i;
    int firstGuestIndex = 1;
    int var5 = i;
    int undecidedFlag = -1;
    for (; i < 4; i++, record++) {
        unsigned short battleId = record->battleId_0_;
        if (battleId != 0 && record->ownerObjectIndex_4_ < 0) {
            if (record->unknown_6_ < 0x3e8) {
                record->unknown_6_ = record->unknown_6_ + gameState->GetEffectiveDeltaTime();
            } else {
                int hasNoJoinedMember = (memcmp(record->unknown_8_, &gNoMemberJoinFlags_020e8a4c, 4) == 0);
                if (hasNoJoinedMember) {
                    EndBattleAndNotifyPlayers_ov017_021c9c64(battleId, 0);
                    ResetBattleJoinRecord_0207d7c0(record);
                }
            }
        } else {
            record->unknown_6_ = (unsigned short)var3;
        }
    }
    struct LocalWireless_0202b2f0* wireless = (struct LocalWireless_0202b2f0*)func_0202ae18();
    if (IsNotLocalWirelessGuest_0202c508() == 0) return;
    int j;
    for (j = firstGuestIndex; j < 4; j++) {
        if (!IsLocalWirelessPlayerDisconnected_0202c578(wireless, j)) continue;
        struct Struct_0207d798* joinRecord = battleJoinTable;
        int k;
        for (k = var5; k < 4; joinRecord++, k++) {
            signed char* memberJoinFlags = joinRecord->unknown_8_;
            if (joinRecord->battleId_0_ == 0) continue;
            if (memberJoinFlags[j] != undecidedFlag) continue;
            memberJoinFlags[j] = (signed char)var5;
            StartJoinedBattle_0207dcf0(joinRecord->battleId_0_);
        }
    }
}
