#include <globaldefs.h>

extern "C" void SendBattleTurnCountAndTimeOfDay_ov017_021c83a0(void);
extern "C" void SendEncounterEnemyGroups_ov017_021c6378(void* battle);
extern "C" void SendEncounterMonsterKinds_ov017_021c66e8(char* battle);
extern "C" void SendEnemyCombatStatsReset_ov017_021ca2f8(unsigned char arg0);
extern "C" void func_ov017_021ca3c4(void* arg0);
extern "C" void SendEnemyStatusFieldsAndStats_ov017_021ca534(void* encounter);
extern "C" void func_ov017_021ca81c(void* arg0);
extern "C" void func_ov017_021ca9bc(void* arg0);
extern "C" void QueueBattleEnemyLowerEffectCountPackets_ov017_021caea8(void* encounter);
extern "C" void QueueBattleEnemyUpperEffectCountPackets_ov017_021cb5f8(void* encounter);
extern "C" void QueueBattleMemberStatusPackets_ov017_021c6bc8(void);
extern "C" void func_ov017_021c6d50(void);
extern "C" void func_ov017_021c6ff0(void);
extern "C" void func_ov017_021c71a4(void);
extern "C" void func_ov017_021c7484(void);
extern "C" void func_ov017_021c7b8c(void);
extern "C" void SendBattleStateComplete_ov017_021cbbd0(unsigned char* battle);

// USA: SendBattleState_ov017_021cdf80
extern "C" ARM void SendBattleState_ov017_021cdf80(char* battle, unsigned char isLateJoin) {
    SendBattleTurnCountAndTimeOfDay_ov017_021c83a0();
    SendEncounterEnemyGroups_ov017_021c6378(battle);
    SendEncounterMonsterKinds_ov017_021c66e8(battle);
    SendEnemyCombatStatsReset_ov017_021ca2f8(isLateJoin);
    func_ov017_021ca3c4(battle + 0x1b0 + 0x8000);
    SendEnemyStatusFieldsAndStats_ov017_021ca534(battle + 0x1b0 + 0x8000);
    func_ov017_021ca81c(battle + 0x1b0 + 0x8000);
    func_ov017_021ca9bc(battle + 0x1b0 + 0x8000);
    QueueBattleEnemyLowerEffectCountPackets_ov017_021caea8(battle + 0x1b0 + 0x8000);
    QueueBattleEnemyUpperEffectCountPackets_ov017_021cb5f8(battle + 0x1b0 + 0x8000);
    QueueBattleMemberStatusPackets_ov017_021c6bc8();
    func_ov017_021c6d50();
    func_ov017_021c6ff0();
    func_ov017_021c71a4();
    func_ov017_021c7484();
    func_ov017_021c7b8c();
    SendBattleStateComplete_ov017_021cbbd0((unsigned char*)battle);
}
