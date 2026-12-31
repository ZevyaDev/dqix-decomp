#include <globaldefs.h>

struct Struct_0203e5d8_2 {
    char unknown_0_[0x50];
    int flags_50_;
};

struct Struct_0203e5d8_3 {
    char unknown_0_[0x14];
    struct Struct_0203e5d8_2* pSprite_14_;
};

struct Struct_0203e5d8 {
    char unknown_0_[0xc];
    struct Struct_0203e5d8_3* npcs_c_[0x20];
};

// USA: SetNPCSpriteCameraPitchEnabled_0203e5d8
extern "C" ARM void SetNPCSpriteCameraPitchEnabled_0203e5d8(struct Struct_0203e5d8* npcManager, int isEnabled) {
    struct Struct_0203e5d8_3** slot = npcManager->npcs_c_;
    int i;
    for (i = 0; i < 0x20; i++, slot++) {
        struct Struct_0203e5d8_3* npc = *slot;
        if (npc != 0) {
            struct Struct_0203e5d8_2* sprite = npc->pSprite_14_;
            if (sprite != 0) {
                if (isEnabled) {
                    sprite->flags_50_ &= ~0x10;
                } else {
                    sprite->flags_50_ |= 0x10;
                }
            }
        }
    }
}
