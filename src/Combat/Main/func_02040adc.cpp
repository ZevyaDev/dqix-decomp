#include <globaldefs.h>

struct Struct_02040adc {
    char unknown_0_[0x2e];
    short polygonId_2e_;
};

struct Struct_0203de84_3 {
    char unknown_0_[0x14];
    struct Struct_02040adc* pSprite_14_;
};

// USA: GetNPCSpritePolygonID_02040adc
extern "C" ARM int GetNPCSpritePolygonID_02040adc(struct Struct_0203de84_3* npc) {
    struct Struct_02040adc* sprite = npc->pSprite_14_;
    if (sprite != 0) {
        return sprite->polygonId_2e_;
    }
    return 0x3d;
}
