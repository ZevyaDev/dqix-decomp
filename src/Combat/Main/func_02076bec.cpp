#include <globaldefs.h>
#include "GameState/GameState.h"
#include "GameState/Field3b0.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_020ca528 func_020cbff4
#endif

#if defined(jpn)
#define func_0202ed74 func_0202e8e4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int DrawGameObject_02032fdc(void* gameObject, void* isClippingApplied, int drawnPosition);
extern "C" void* func_0202ed74(void* arg0);
extern "C" void func_020ca528(void* arg0, void* arg1);


extern Vector3i gFieldMonsterSpriteScale_020e8920;

// USA: DrawFieldMonsterWithAlertMark_02076bec
extern "C" ARM int DrawFieldMonsterWithAlertMark_02076bec(GameObject* monster, void* isClippingApplied) {
    unsigned char* monsterView = (unsigned char*)monster;
    if (!monster->obj3D_.IsVisible()) {
        return 0;
    }

    int result = DrawGameObject_02032fdc(monsterView, isClippingApplied, 0);
    if (*(unsigned char*)(monsterView + 0x17a) == 0) {
        return result;
    }

    GameState* gameState = GameState::GetInstance();
    void* camera = func_020100bc(gameState);

    Vector3i alertMarkPosition = monster->obj3D_.position_;
    alertMarkPosition.y = *(int*)(monsterView + 0x170);
    Nitro3DRenderConfig::SetObjectPosition(&alertMarkPosition);

    if (camera != 0) {
        void* inverseViewRotation = func_0202ed74(camera);
        func_020ca528(inverseViewRotation, &g_nitro3DRenderConfig.objectRotationPosition);
        g_nitro3DRenderConfig.flags &= ~0xa4;
    }

    Vector3i alertMarkScale = gFieldMonsterSpriteScale_020e8920;
    Nitro3DRenderConfig::SetObjectScale(&alertMarkScale);
    Nitro3DRenderConfig::SubmitToFifo();

    ((SPRSprite*)(*(int*)(monsterView + 0x16c)))->DrawTextureScaleRotateTranslate(0, 1);
    return result;
}
