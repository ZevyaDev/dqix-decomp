#include <globaldefs.h>

struct Struct_0203f354 {
    char unknown_0_[0x14];
};

struct Struct_0203f2b0_2 {
    char unknown_0_[6];
    unsigned short numTextures_6_;
    struct Struct_0203f354* unknown_8_;
};

// USA: GetNPCSpriteTexture_0203f354
extern "C" ARM struct Struct_0203f354* GetNPCSpriteTexture_0203f354(struct Struct_0203f2b0_2* spriteData, unsigned int textureIndex) {
    if (spriteData->numTextures_6_ <= textureIndex) {
        return 0;
    }
    return &spriteData->unknown_8_[textureIndex];
}
