#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020159c0_1143 = 0x497 };
#else
enum { Enum_020159c0_1143 = 0x477 };
#endif


struct Struct_020159c0 {
    unsigned char unknown_0_[0x14];
    signed char openerObjectIndex_14_;
    unsigned char unknown_15_[0xb];
    int pSprite_20_;
};

struct Struct_020159c0_2 {
    unsigned char unknown_0_[Enum_020159c0_1143];
    unsigned char numChests_477_;
    unsigned char unknown_478_[4];
    struct Struct_020159c0* pChests_47c_;
    unsigned char unknown_480_[0x820 - 0x480];
    int chestSpriteAlpha_820_;
};

// USA: HideOpenerChestLootSprites_020159c0
extern "C" ARM void HideOpenerChestLootSprites_020159c0(struct Struct_020159c0_2* zone, int openerObjectIndex) {
    int isPartyMember;
    int i;
    if (openerObjectIndex >= 0 && openerObjectIndex <= 3) {
        isPartyMember = 1;
    } else {
        isPartyMember = 0;
    }
    if (isPartyMember == 0) {
        return;
    }
    for (i = 0; i < zone->numChests_477_; i++) {
        struct Struct_020159c0* chest = &zone->pChests_47c_[i];
        if (chest->pSprite_20_ != 0 && chest->openerObjectIndex_14_ == openerObjectIndex) {
            chest->pSprite_20_ = 0;
            zone->chestSpriteAlpha_820_ = 0;
        }
    }
}
