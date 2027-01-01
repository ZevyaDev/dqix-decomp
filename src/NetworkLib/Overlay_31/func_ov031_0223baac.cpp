#include <globaldefs.h>

struct Struct_ov031_02238370 {
    char unknown_0_[0xc];
    unsigned char oamCount_c_;
};

// USA: GetSpriteOAMEntryCount_ov031_0223baac
extern "C" ARM unsigned char GetSpriteOAMEntryCount_ov031_0223baac(Struct_ov031_02238370* sprite) {
    return sprite->oamCount_c_;
}
