#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02054028_448 = 0x1b4 };
#else
enum { Enum_02054028_448 = 0x1c0 };
#endif
#include "GameState/GameState.h"

struct Struct_02054028 {
    char unknown_0_[4];
    short objectIndex_4_;
    char unknown_6_[Enum_02054028_448 - 6];
    unsigned short noTextureTimer_1c0_;
};

// USA: SetPartyMemberNoTextureTimer_02054028
extern "C" ARM void SetPartyMemberNoTextureTimer_02054028(struct Struct_02054028* partyMember, int timer) {
    partyMember->noTextureTimer_1c0_ = timer;
    GameState* gameState = GameState::GetInstance();
    short objectIndex = partyMember->objectIndex_4_;
    int partIndexBase = objectIndex * 0xc;
    int partObjectIndices[5];
    partObjectIndices[0] = objectIndex;
    partObjectIndices[1] = partIndexBase + 0x13;
    partObjectIndices[2] = partIndexBase + 0x14;
    partObjectIndices[3] = partIndexBase + 0x15;
    partObjectIndices[4] = partIndexBase + 0x1b;
    if (partyMember->noTextureTimer_1c0_ != 0) {
        for (int i = 0; i < 5; i++) {
            GameObject* part = gameState->GetGameObjectByIndex(partObjectIndices[i]);
            if (part != 0 && part->obj3D_.pModel_ != 0) {
                part->obj3D_.pModel_->RemoveTextures();
            }
        }
    } else {
        GameObject* textureSourceParts[5] = {0};
        textureSourceParts[0] = gameState->GetGameObjectByIndex(objectIndex * 0xc + 0x17);
        textureSourceParts[1] = gameState->GetGameObjectByIndex(objectIndex * 0xc + 0x19);
        textureSourceParts[3] = gameState->GetGameObjectByIndex(objectIndex * 0xc + 0x16);
        for (int i = 0; i < 5; i++) {
            GameObject* part = gameState->GetGameObjectByIndex(partObjectIndices[i]);
            if (part != 0 && part->obj3D_.pModel_ != 0) {
                Model3D* model = part->obj3D_.pModel_;
                GameObject* textureSourcePart = textureSourceParts[i];
                if (textureSourcePart != 0 && textureSourcePart->obj3D_.pModel_ != 0) {
                    model->ApplyTexturesFromModel(textureSourcePart->obj3D_.pModel_);
                }
                model->ApplyTexturesFromModel(model);
            }
        }
    }
}
