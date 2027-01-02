#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void SetBattleResult_ov000_02163344(void* battleScene, int totalGold, short turnCount, unsigned char livingMemberMask, unsigned short resultMessageKind, unsigned short resultMonsterId);
typedef void (*Type_ov017_021cd2dc)(void*, int, unsigned short, unsigned int, unsigned short, unsigned short);

struct Struct_ov017_021cd2dc {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_0_ : 16;
    unsigned short totalGold_6_;
    unsigned short turnCount_8_;
    unsigned short livingMemberMask_a_0_ : 4;
    unsigned short resultMonsterId_a_4_ : 12;
    unsigned short resultMessageKind_c_0_ : 4;
    unsigned short unknown_c_4_ : 12;
};
struct Struct_ov017_021cd2dc_2 { unsigned char unknown_0_[8]; unsigned short unknown_8_; };

// USA: HandleBattleResultPacket_ov017_021cd2dc
extern "C" ARM void HandleBattleResultPacket_ov017_021cd2dc(int senderIndex, Struct_ov017_021cd2dc* packet, int gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021cd2dc_1816=0x508};
#else
 enum {Enum_ov017_021cd2dc_1816=0x718};
#endif
    gameResources += 0x3000;
    void* battleManager = *(void**)(gameResources + Enum_ov017_021cd2dc_1816);
    Struct_ov017_021cd2dc_2* battleSetup = (Struct_ov017_021cd2dc_2*)func_ov017_021b8478(battleManager);
    if (*(unsigned short*)((char*)battleSetup + 8) != packet->fieldMonsterId_4_0_) return;

    void* battleScene = func_ov017_021b8468(battleManager);
    if (!battleScene) return;

    unsigned short resultMessageKind = packet->resultMessageKind_c_0_;
    unsigned short resultMonsterId = packet->resultMonsterId_a_4_;
    unsigned short totalGold = packet->totalGold_6_;
    unsigned short var6 = packet->turnCount_8_;

    ((Type_ov017_021cd2dc)SetBattleResult_ov000_02163344)(battleScene, totalGold, var6, packet->livingMemberMask_a_0_, resultMessageKind, resultMonsterId);
}
