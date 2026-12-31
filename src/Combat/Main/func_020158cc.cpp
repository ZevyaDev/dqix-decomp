#include <globaldefs.h>
#include "World/LootableContainer.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "NitroSDK/Matrix.h"

extern "C" void ResetGeometryEngine_020c52e8();
extern "C" void ResetMatrixStacks_020c5414();
extern "C" void WriteAndLoadViewMatrix_020c57d4(int, int, int, int, void*);
extern "C" void SetOrthographicProjection_020c5770(int, int, int, int, int, int, int, int, void*);
extern "C" int UpdateChestAndDrawLootSprite_02015ef4(Zone3D*, int);
extern const Vector3fix gChestSpriteViewTarget_020e6e08;
extern const Vector3fix gChestSpriteViewUpVector_020e6e14;

// USA: UpdateChestsAndDrawLootSprites_020158cc
extern "C" ARM void UpdateChestsAndDrawLootSprites_020158cc(Zone3D* zone) {
    if (LootableContainerManager::GetMainInstance() != NULL &&
        zone->pUnknownStruct_8_ != NULL) {
        Vector3fix targetPosition = gChestSpriteViewTarget_020e6e08;
        Vector3fix eyePosition = {0};
        Vector3fix upDirection = gChestSpriteViewUpVector_020e6e14;
        ResetGeometryEngine_020c52e8();
        ResetMatrixStacks_020c5414();
        *(volatile unsigned int*)0x04000440 = 0;
        WriteAndLoadViewMatrix_020c57d4((int)&eyePosition, (int)&upDirection, (int)&targetPosition, 1, NULL);
        SetOrthographicProjection_020c5770(0, 0xc0000, 0, 0x100000,
            -0x400000, 0x400000, 0x400000, 1, NULL);
        *(volatile unsigned int*)0x04000440 = 2;
        for (int i = 0; i < zone->numChests_; ++i)
            UpdateChestAndDrawLootSprite_02015ef4(zone, i);
    }
}
