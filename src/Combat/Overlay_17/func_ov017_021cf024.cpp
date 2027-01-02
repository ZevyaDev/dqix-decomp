#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

#if defined(jpn)
enum { Enum_ov017_021cf024_30536 = 0x7938 };
#else
enum { Enum_ov017_021cf024_30536 = 0x7748 };
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void SetFleeResult_ov000_02163338(unsigned char* battleScene, unsigned char fleeResult);

struct Struct_ov017_021cf024 {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned char fleeResult_6_;
    unsigned char unknown_7_;
};

struct Struct_ov017_021cf024_2 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021cf024_3 {
    unsigned char unknown_0_[Enum_ov017_021cf024_30536];
    unsigned char unknown_7748_;
};

// USA: HandleFleeResultPacket_ov017_021cf024
extern "C" ARM void HandleFleeResultPacket_ov017_021cf024(int senderIndex, Struct_ov017_021cf024* packet, int gameState, GameResources* gameResources) {
    void* battleManager = gameResources->unknown_ptr_3718;
    Struct_ov017_021cf024_2* battleSetup = (Struct_ov017_021cf024_2*)func_ov017_021b8478(battleManager);
    Struct_ov017_021cf024_3* battleScene = (Struct_ov017_021cf024_3*)func_ov017_021b8468(battleManager);
    if (battleScene == NULL) {
        return;
    }
    if (battleSetup->fieldMonsterId_8_ != packet->fieldMonsterId_4_) {
        return;
    }
    SetFleeResult_ov000_02163338((unsigned char*)battleScene, packet->fleeResult_6_);
    battleScene->unknown_7748_ = packet->unknown_7_;
}
