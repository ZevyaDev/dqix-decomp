#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int _ZN7Model3D7GetTEX0Ev(void* arg0);
extern "C" void WaitForVBlank_020c9820(void);
void StageTexFilePaletteData(Nitro3DTextureSet volatile*, bool);
struct Nitro3DTextureSet;
void StageTexFileImageData(Nitro3DTextureSet volatile*, bool);

struct Struct_ov017_021d61fc {
    int objectIndices_0_[12];
};
extern struct Struct_ov017_021d61fc gInitialPartyMemberPartObjectIndices_ov017_021d61fc;

// USA: StagePartyMemberTextures_ov017_0218f80c
extern "C" ARM void StagePartyMemberTextures_ov017_0218f80c(void* gameResources, int memberIndex) {
    volatile unsigned short* displayStatusRegister = (volatile unsigned short*)0x4000004;
    if ((*displayStatusRegister & 1) == 0) {
        WaitForVBlank_020c9820();
    }

    GameState* gameState = GameState::GetInstance();

    struct Struct_ov017_021d61fc partObjectIndices = gInitialPartyMemberPartObjectIndices_ov017_021d61fc;
    int partIndexBase = memberIndex * 12;
    partObjectIndices.objectIndices_0_[0] = memberIndex;
    partObjectIndices.objectIndices_0_[1] = partIndexBase + 0x13;
    partObjectIndices.objectIndices_0_[2] = partIndexBase + 0x14;
    partObjectIndices.objectIndices_0_[3] = partIndexBase + 0x16;
    partObjectIndices.objectIndices_0_[4] = partIndexBase + 0x17;
    partObjectIndices.objectIndices_0_[5] = partIndexBase + 0x18;
    partObjectIndices.objectIndices_0_[6] = partIndexBase + 0x19;
    partObjectIndices.objectIndices_0_[7] = partIndexBase + 0x1a;
    partObjectIndices.objectIndices_0_[8] = partIndexBase + 0x1b;
    partObjectIndices.objectIndices_0_[9] = partIndexBase + 0x1c;
    partObjectIndices.objectIndices_0_[10] = partIndexBase + 0x1d;

    int i;
    for (i = 0; partObjectIndices.objectIndices_0_[i] > -1; i++) {
        GameObject* object = gameState->GetGameObjectByIndex(partObjectIndices.objectIndices_0_[i]);
        if (object == NULL) {
            continue;
        }
        if (object->obj3D_.unknown_2_ <= -1) {
            continue;
        }
        void* model = object->obj3D_.pModel_;
        if (model == NULL) {
            continue;
        }
        int textureSet = _ZN7Model3D7GetTEX0Ev(model);
        if (textureSet == 0) {
            continue;
        }
        StageTexFilePaletteData((Nitro3DTextureSet volatile*)textureSet, 0);
        StageTexFileImageData((Nitro3DTextureSet volatile*)textureSet, 0);
    }
}
