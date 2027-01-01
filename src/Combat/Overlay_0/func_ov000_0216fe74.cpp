#include <globaldefs.h>

struct Struct_ov000_0216fe74 {
    char unknown_0_[0x40];
    char* pMetatiles_40_;
    char unknown_44_[0xa];
    unsigned short metatileCount_4e_;
};

// USA: GetSpriteSetMetatile_ov000_0216fe74
extern "C" ARM char* GetSpriteSetMetatile_ov000_0216fe74(struct Struct_ov000_0216fe74* spriteSet, unsigned int metatileIndex) {
    char* metatile = NULL;
    char* metatiles = spriteSet->pMetatiles_40_;
    if (metatiles != NULL && metatileIndex < spriteSet->metatileCount_4e_) {
        metatile = metatiles + metatileIndex * 0x28;
    }
    return metatile;
}
