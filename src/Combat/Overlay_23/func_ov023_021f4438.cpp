#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" void* GetParty_02010828(GameState*);

struct Struct_ov023_021f4438 {
#if defined(jpn)
    char unknown_0_[0x5af0];
#else
    char unknown1_0_[0x5900];
#endif
    unsigned char dropCount_5900_;
    signed char dropRecipientMask_5901_;
#if defined(jpn)
    char unknown_5af2_[0x7014 - 0x5af2];
#else
    char unknown_5902_[0x6e24 - 0x5902];
#endif
    int isTreasureMapDropped_6e24_;
};

struct Struct_ov023_021f4438_2 {
    char unknown_0_[0xf78];
    unsigned char memberObjectIndex_f78_;
    char unknown_f79_[0xf7c - 0xf79];
    unsigned char memberCount_f7c_;
};

// USA: HasBattleLoot_ov023_021f4438
extern "C" ARM int HasBattleLoot_ov023_021f4438(Struct_ov023_021f4438* battleScene) {
    int hasLoot = 0;
    if (battleScene->dropCount_5900_ != 0 || battleScene->isTreasureMapDropped_6e24_ != 0) {
        GameState* gameState = GameState::GetInstance();
        void* wireless = func_0202ae18();
        hasLoot = 1;
        if (IsLocalWirelessOn_0202b7d8((int*)wireless)) {
            Struct_ov023_021f4438_2* party = (Struct_ov023_021f4438_2*)GetParty_02010828(gameState);
            int hasDropRecipient = 0;
            int i;
            for (i = 0; i < party->memberCount_f7c_; i++) {
                Struct_ov023_021f4438_2* memberEntry = (Struct_ov023_021f4438_2*)((char*)party + i);
                if (battleScene->dropRecipientMask_5901_ & (1 << memberEntry->memberObjectIndex_f78_)) {
                    hasDropRecipient = 1;
                    break;
                }
            }
            if (!hasDropRecipient) hasLoot = 0;
        }
    }
    return hasLoot;
}
