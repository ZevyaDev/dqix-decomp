#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Cache.h"

extern "C" void MemoryMapTexturePalette(void);
extern "C" void LoadToTexturePalette(void* ptr, int a, unsigned int b);
extern "C" void MemoryUnmapTexturePalette(void);
void LockStagedTextureVRAMCopying(void);
void UnlockStagedTextureVRAMCopying(void);

struct Struct_ov003_0217ca84 {
    SafeAllocator* pParentAllocator_0_;
    char unknown_4_[0x88 - 4];
    void* pModel_88_;
};

struct Struct_ov003_0217ca84_2 {
    char unknown_0_[0x2c];
    int block4VRAMLoadOffset_2c_;
    char unknown_30_[0x30 - 0x30];
    unsigned short block4NumEightBytes_30_;
};

// USA: FillEnemyAppearanceModelPalette_ov003_0217ca84
extern "C" ARM void FillEnemyAppearanceModelPalette_ov003_0217ca84(Struct_ov003_0217ca84* legacyBossMapGift, unsigned short color) {
    GameState::GetInstance();
    LockStagedTextureVRAMCopying();
    MemoryMapTexturePalette();

    void* model = legacyBossMapGift->pModel_88_;
    if (model != NULL) {
        Struct_ov003_0217ca84_2* textureSet = (Struct_ov003_0217ca84_2*)((Model3D*)model)->GetTEX0();
        if (textureSet != NULL) {
            int paletteOffset = textureSet->block4VRAMLoadOffset_2c_;
            if (((Object3D*)((unsigned char*)legacyBossMapGift + 0x80))->GetTexturePaletteOffset()) {
                paletteOffset = ((Object3D*)((unsigned char*)legacyBossMapGift + 0x80))->GetTexturePaletteOffset();
            }

            void* filledPalette;
            unsigned int paletteSize = (unsigned int)textureSet->block4NumEightBytes_30_ << 3;
            int paletteVRAMOffset = (unsigned short)paletteOffset << 3;

            filledPalette = legacyBossMapGift->pParentAllocator_0_->Allocate(paletteSize);
            if (filledPalette != NULL) {
                unsigned int i;
                for (i = 0; i < paletteSize / 2; i++) {
                    ((unsigned short*)filledPalette)[i] = color;
                }
                CleanInvalidateCacheRange((const void*)(filledPalette), paletteSize);
                LoadToTexturePalette(filledPalette, paletteVRAMOffset, paletteSize);
            }
        }
    }

    MemoryUnmapTexturePalette();
    UnlockStagedTextureVRAMCopying();
}
