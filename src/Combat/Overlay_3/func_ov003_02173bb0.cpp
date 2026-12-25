#include <globaldefs.h>

struct Struct_ov003_02173b4c {
    unsigned char unknown_0_[0x40];
    char* pMetatiles_40_;
    unsigned char unknown_44_[0xa];
    unsigned short metatileCount_4e_;
};

// USA: GetSpriteSetMetatile_ov003_02173bb0
extern "C" ARM void* GetSpriteSetMetatile_ov003_02173bb0(Struct_ov003_02173b4c* spriteSet, unsigned int metatileIndex) {
    char* metatiles = spriteSet->pMetatiles_40_;
    char* metatile = NULL;
    if (metatiles != NULL) {
        if (metatileIndex < spriteSet->metatileCount_4e_) {
            metatile = metatiles + metatileIndex * 0x28;
        }
    }
    return metatile;
}
