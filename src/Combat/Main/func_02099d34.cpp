#include <globaldefs.h>
#include "Graphics/Model3D.h"
#include "Graphics/VRAMStaging.h"
#include "NitroSDK/Cache.h"

struct Struct_02099d34 {
    unsigned short unknown_0_[10][2];
    unsigned short twoColorSkinPalettes_28_[8][2];
    unsigned short fourColorSkinPalettes_48_[8][4];
    unsigned short eightColorSkinPalettes_88_[8][8];
    unsigned short unknown_108_[8][2];
    unsigned short edgeColor_128_;
};

extern unsigned short gHairColorPalettes_02109928[10][2] __attribute__((aligned(4)));

// USA: ApplyModelSkinColor_02099d34
extern "C" ARM void ApplyModelSkinColor_02099d34(Model3D* model, int skinColorPairCount, unsigned int skinColor, int skinPaletteOffset) {
    Nitro3DTextureSet* textureSet;
    unsigned char* skinPalette;
    int skinColorCount;
    int skinPaletteSize;
    Struct_02099d34* characterPalettes;
    unsigned char* paletteData;
    int remainingSize;

    if (skinColor > 8) {
        return;
    }
    if (model == NULL) {
        return;
    }
    textureSet = model->GetTEX0();
    if (textureSet == NULL) {
        return;
    }

    skinPalette = NULL;
    skinColorCount = 0;
    characterPalettes = (Struct_02099d34*)gHairColorPalettes_02109928;

    switch (skinColorPairCount) {
    case 1:
        skinPalette = (unsigned char*)&characterPalettes->twoColorSkinPalettes_28_[skinColor];
        skinColorCount = 2;
        break;
    case 2:
        skinPalette = (unsigned char*)&characterPalettes->fourColorSkinPalettes_48_[skinColor];
        skinColorCount = 4;
        break;
    case 4:
        skinPalette = (unsigned char*)&characterPalettes->eightColorSkinPalettes_88_[skinColor];
        skinColorCount = 8;
        break;
    }
skinPaletteSize = skinColorCount * 2;
    paletteData = (unsigned char*)textureSet + textureSet->block4Offset;
    remainingSize = textureSet->block4NumEightBytes << 3;
    if ((unsigned int)remainingSize > 0x20) {
        int unalignedSize = remainingSize & 0x1f;
        paletteData += unalignedSize;
        remainingSize -= unalignedSize;
    }

    while (remainingSize > 0) {
        memcpy(paletteData + skinPaletteOffset, skinPalette, skinPaletteSize);
        remainingSize -= 0x20;
    }

    unsigned int paletteDataOffset = textureSet->block4Offset;
    unsigned int paletteDataSize = textureSet->block4NumEightBytes << 3;
    CleanInvalidateCacheRange((const void*)((const void*)((unsigned char*)textureSet + paletteDataOffset)), paletteDataSize);
    StageTexFilePaletteData(textureSet, true);
}