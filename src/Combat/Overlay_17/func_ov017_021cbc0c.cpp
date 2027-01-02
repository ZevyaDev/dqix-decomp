#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void MarkBattleStateReceived_ov017_021b86e0(void* battleManager);

struct Struct_ov017_021cbc0c { unsigned char unknown_0_[4]; unsigned short fieldMonsterId_4_; };
struct Struct_ov017_021cbc0c_2 { unsigned char unknown_0_[8]; unsigned short fieldMonsterId_8_; };

// USA: HandleBattleStateCompletePacket_ov017_021cbc0c
extern "C" ARM void HandleBattleStateCompletePacket_ov017_021cbc0c(int senderIndex, Struct_ov017_021cbc0c* packet, int gameState, GameResources* gameResources) {
    void* battleManager = gameResources->unknown_ptr_3718;
    Struct_ov017_021cbc0c_2* battleSetup = (Struct_ov017_021cbc0c_2*)func_ov017_021b8478(battleManager);
    if (!battleSetup) return;
    if (battleSetup->fieldMonsterId_8_ != packet->fieldMonsterId_4_) return;
    MarkBattleStateReceived_ov017_021b86e0(battleManager);
}
