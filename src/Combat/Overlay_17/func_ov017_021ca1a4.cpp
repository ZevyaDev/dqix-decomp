#if defined(jpn)
enum { Enum_ov017_021ca1a4_14104 = 0x3508, Enum_ov017_021ca1a4_21748 = 0x56e8 };
#else
enum { Enum_ov017_021ca1a4_14104 = 0x3718, Enum_ov017_021ca1a4_21748 = 0x54f4 };
#endif

#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" int GetCurrentOverlay_020a1eb0(void);
extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);

struct BattleSetup_020a36a8;
extern "C" int IsProtagonistBattleOwner_020a36a8(struct BattleSetup_020a36a8* battleSetup);

extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);

struct Struct_ov017_021c6814 {
    unsigned char windowId_0_;
    unsigned char commandType_1_;
    unsigned char enemyTargetGroupIndex_2_;
    unsigned char enemyTargetCombatantIndex_3_;
    signed char targetMemberIndex_4_;
    unsigned char unknown_5_;
    unsigned short itemId_6_;
    unsigned short actionId_8_;
};
extern "C" void SendPartyMemberCommand_ov017_021c6814(unsigned short fieldMonsterId, unsigned short memberIndex, struct Struct_ov017_021c6814* command, unsigned char isInputDone, signed char recipientIndex, unsigned char isCommandLocked);

extern "C" void GetPartyMemberCommand_ov000_02162c14(void* battleScene, int memberIndex, struct Struct_ov017_021c6814* command);

extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);

struct Struct_ov017_021ca1a4 { char unknown_0_[4]; unsigned short fieldMonsterId_4_; };
struct Struct_ov017_021ca1a4_2 { char unknown_0_[8]; unsigned short fieldMonsterId_8_; };

// USA: HandleBattleCommandsRequestPacket_ov017_021ca1a4
extern "C" ARM void HandleBattleCommandsRequestPacket_ov017_021ca1a4(int senderIndex, struct Struct_ov017_021ca1a4* packet, void* gameState, char* gameResources) {
    if (GetCurrentOverlay_020a1eb0() != 0) return;

    void* battleManager = *(void**)(gameResources + Enum_ov017_021ca1a4_14104);
    void* battleSetup = func_ov017_021b8478(battleManager);
    void* battleScene = func_ov017_021b8468(battleManager);
    if (!battleSetup || !battleScene) return;

    if (((struct Struct_ov017_021ca1a4_2*)battleSetup)->fieldMonsterId_8_ != packet->fieldMonsterId_4_) return;

    if (IsProtagonistBattleOwner_020a36a8((struct BattleSetup_020a36a8*)battleSetup)) {
        int i;
        struct Struct_ov017_021c6814 command;
        for (i = 0; i < 4; i++) {
            if (IsPartyMemberInBattle_020a35e0((unsigned char*)battleSetup, i & 0xff) && senderIndex != i) {
                GetPartyMemberCommand_ov000_02162c14(battleScene, i, &command);
                int var5 = *(int*)((char*)battleScene + i * 4 + Enum_ov017_021ca1a4_21748);
                SendPartyMemberCommand_ov017_021c6814(((struct Struct_ov017_021ca1a4_2*)battleSetup)->fieldMonsterId_8_, (unsigned short)i, &command, (unsigned char)(var5 & 0xff), (signed char)senderIndex, 0);
            }
        }
    } else {
        SetBattleSceneFlags_ov000_02160fa8(battleScene, 0x40000000);
    }
}
