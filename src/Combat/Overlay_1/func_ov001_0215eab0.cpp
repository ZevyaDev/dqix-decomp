#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/TextureArena.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int GetResources_0200fb8c(int* gameState);

struct TextureImageVRAMState_0207df50 { unsigned int unknown_0_[10]; };
struct TexturePaletteVRAMState_0207df50_2 { unsigned int unknown_0_[2]; };
struct TextureVRAMArea_0203d028 {
    struct TextureImageVRAMState_0207df50 unknown_0_;
    struct TextureImageVRAMState_0207df50 savedImageState_28_;
    unsigned int imageAllocation_50_;
    unsigned int imageSize_54_;
    struct TexturePaletteVRAMState_0207df50_2 basePaletteState_58_;
    struct TexturePaletteVRAMState_0207df50_2 savedPaletteState_60_;
};

// USA: RunRestoreTextureArenaScriptCommand_ov001_0215eab0
extern "C" ARM int RunRestoreTextureArenaScriptCommand_ov001_0215eab0(void* args, int argCount) {
#if defined(jpn)
 enum { Enum_ov001_0215eab0_716 = 0x27c };
#else
 enum { Enum_ov001_0215eab0_716 = 0x2cc };
#endif
    GameState* gameState = GameState::GetInstance();
    if (gameState == NULL) {
        return 0;
    }
    int resources = GetResources_0200fb8c((int*)gameState);
    if (resources == 0) {
        return 0;
    }
    int arenaIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int textureArena;
    if (arenaIndex < 0) {
        textureArena = resources + Enum_ov001_0215eab0_716;
        textureArena = textureArena + 0xbd0;
    } else {
        textureArena = resources + Enum_ov001_0215eab0_716 + arenaIndex * 0x70;
    }
    if (textureArena == 0) {
        return 0;
    }
    int isReset = 1;
    if (argCount >= 2) {
        isReset = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    }
    if (isReset != 0) {
        ((TextureArena*)((struct TextureVRAMArea_0203d028*)textureArena))->Reset();
    }
    ((TextureArena*)((char*)textureArena))->Restore();
    return 1;
}
