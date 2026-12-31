#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_020a2be8;

// USA: GetObjectSizeByKind_ov000_021635e4
extern "C" ARM short GetObjectSizeByKind_ov000_021635e4(int objectIndex, int sizeKind) {
    GameState* gameState = GameState::GetInstance();
    if (gameState == 0) {
        return 0x10a;
    }
    GameObject* gameObject = gameState->GetGameObjectByIndex(objectIndex);
    if (gameObject == 0) {
        return 0x10a;
    }
    int size = 0x1000;
    int height = ((Object3D*)((struct Struct_020a2be8*)gameObject))->GetHeight();
    int radius = ((Object3D*)((unsigned char*)gameObject))->GetRadius();
    switch (sizeKind) {
        case 0:
            if (height > radius) {
                height = radius;
            }
            size = height;
            break;
        case 1:
            if (height < radius) {
                height = radius;
            }
            size = height;
            break;
        case 2:
            size = (height + radius) >> 1;
            break;
        case 3:
            size = radius;
            break;
        case 4:
            size = height;
            break;
    }
    return (short)size;
}
