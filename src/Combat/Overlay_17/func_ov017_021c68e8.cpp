#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" void SetMemberCommandLocked_ov000_02162b70(void* battleScene, int memberIndex, unsigned char isCommandLocked);
extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void SetMemberInputDone_ov000_02162c90(char* battleScene, int memberIndex, int isInputDone);

struct Struct_ov000_02162aac {
    unsigned char windowId_0_;
    unsigned char commandType_1_;
    unsigned char enemyTargetGroupIndex_2_;
    unsigned char enemyTargetCombatantIndex_3_;
    signed char targetMemberIndex_4_;
    char unknown_5_;
    short itemId_6_;
    unsigned short actionId_8_;
};

extern "C" void ApplyMemberCommandToPanel_ov000_02162aac(void* battleScene, int memberIndex, struct Struct_ov000_02162aac* command);

struct Struct_ov017_021c68e8 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021c68e8_2 {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short memberIndex_6_;
    short itemId_8_;
    unsigned short actionId_a_;
    signed char targetMemberIndex_c_;
    unsigned char windowId_d_;
    unsigned char commandType_e_;
    unsigned char enemyTargetGroupIndex_f_;
    unsigned char enemyTargetCombatantIndex_10_;
    unsigned char isInputDone_11_0_ : 1;
    unsigned char isCommandLocked_11_1_ : 1;
    unsigned char senderIndex_11_2_ : 6;
    signed char recipientIndex_12_;
};

// USA: HandlePartyMemberCommandPacket_ov017_021c68e8
extern "C" ARM void HandlePartyMemberCommandPacket_ov017_021c68e8(int senderIndex, Struct_ov017_021c68e8_2* packet, GameState* gameState, unsigned char* gameResources, struct LocalWireless_0202c1a4* wireless) {
#if defined(jpn)
    void* battleManager = *(void**)(gameResources + 0x3000 + 0x508);
#else
    void* battleManager = *(void**)(gameResources + 0x3000 + 0x718);
#endif
    Struct_ov017_021c68e8* battleSetup = (Struct_ov017_021c68e8*)func_ov017_021b8478(battleManager);
    if (!battleSetup) return;
    void* battleScene = func_ov017_021b8468(battleManager);
    if (!battleScene) return;
    void* battle = GetBattle_ov017_021b8470(battleManager);
    if (!battle) return;
    if (battleSetup->fieldMonsterId_8_ != packet->fieldMonsterId_4_) return;

    if (packet->recipientIndex_12_ > -1 && packet->recipientIndex_12_ != GetOwnProtagonistObjectIndex_0202c1a4(wireless)) {
        if (packet->isCommandLocked_11_1_) {
            SetMemberCommandLocked_ov000_02162b70(battleScene, (signed char)packet->memberIndex_6_, 1);
        }
        return;
    }

    struct Struct_ov000_02162aac command;
    int var5 = 1;
    command.windowId_0_ = packet->windowId_d_;
    command.commandType_1_ = packet->commandType_e_;
    command.enemyTargetGroupIndex_2_ = packet->enemyTargetGroupIndex_f_;
    command.enemyTargetCombatantIndex_3_ = packet->enemyTargetCombatantIndex_10_;
    command.itemId_6_ = packet->itemId_8_;
    command.targetMemberIndex_4_ = packet->targetMemberIndex_c_;
    command.actionId_8_ = packet->actionId_a_;

    if (command.commandType_1_ != 6 && command.windowId_0_ != 0xd) {
        if (GetCompanionByIndex_0200ff58(gameState, packet->memberIndex_6_) != NULL) {
            GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, packet->memberIndex_6_);
            if (partyMember != NULL) {
                int memberData = func_02053c6c((unsigned char*)partyMember);
                if (memberData != 0) {
#if defined(jpn)
                    var5 = (signed char)*(int*)(memberData + 0x8b4) == 5;
#else
                    var5 = (signed char)*(int*)(memberData + 0x94c) == 5;
#endif
                }
            }
        }
    }

    if (var5) {
        ApplyMemberCommandToPanel_ov000_02162aac(battleScene, packet->memberIndex_6_, &command);
    }
    SetMemberInputDone_ov000_02162c90((char*)battleScene, (signed char)packet->senderIndex_11_2_, packet->isInputDone_11_0_ ? 1 : 0);
    if (packet->isCommandLocked_11_1_) {
        SetMemberCommandLocked_ov000_02162b70(battleScene, (signed char)packet->memberIndex_6_, 1);
    }
}
