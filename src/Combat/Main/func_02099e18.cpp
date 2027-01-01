#include <globaldefs.h>
#include "Graphics/Model3D.h"
#include "Graphics/VRAMStaging.h"
#include "NitroSDK/Cache.h"
struct Struct_020e8e14 { unsigned int unknown_0_[3]; };
extern unsigned short gHairColorPalettes_02109928[][2];
extern unsigned short gEightColorSkinPalettes_021099b0[][8];
extern unsigned short gEyeColorPalettes_02109a30[][2];
extern Struct_020e8e14 gCharacterPaletteCopySizes_020e8e14, gCharacterPaletteCopyOffsets_020e8e20;
// USA: ApplyCharacterModelColors_02099e18
extern "C" ARM void ApplyCharacterModelColors_02099e18(Model3D* model, int skinColor, int hairColor, int eyeColor) {
    Nitro3DTextureSet* textureSet;
    void* palettes[3];
    Struct_020e8e14 copySizes;
    Struct_020e8e14 copyOffsets;
    unsigned char* paletteData;
    unsigned int paletteDataSize;
    int i;
    if (model) {
        textureSet = model->GetTEX0();
        if (textureSet) {
            paletteData = (unsigned char*)textureSet + textureSet->block4Offset;
            paletteDataSize = textureSet->block4NumEightBytes << 3;
            palettes[0] = gHairColorPalettes_02109928[hairColor];
            palettes[1] = gEyeColorPalettes_02109a30[eyeColor];
            palettes[2] = gEightColorSkinPalettes_021099b0[skinColor];
            copySizes = gCharacterPaletteCopySizes_020e8e14;
            copyOffsets = gCharacterPaletteCopyOffsets_020e8e20;
            for (i = 0; i < 3; i++) memcpy(paletteData + copyOffsets.unknown_0_[i], palettes[i], copySizes.unknown_0_[i]);
            CleanInvalidateCacheRange((const void*)(paletteData), paletteDataSize);
            StageTexFilePaletteData(textureSet, true);
        }
    }
}
