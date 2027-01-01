#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "GameState/Field3b0.h"
#include "Input/Input.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void UpdateFollowCamera_020a20d8(void* camera);

struct Struct_ov015_02190d7c;
extern "C" void PushViewerMenuPage_ov015_021931b4(struct Struct_ov015_02190d7c* scene, int menuPage);
struct Struct_ov015_02190d7c_2;
extern "C" int PopViewerMenuPage_ov015_021931cc(struct Struct_ov015_02190d7c_2* scene);
extern "C" void BuildViewerMenu_ov015_02192700(void* scene, int textColor);
struct Struct_ov015_0218f1c4;
extern "C" ARM void UpdateViewerModel_ov015_0218f1c4(struct Struct_ov015_0218f1c4* viewerModel);

struct Struct_ov015_02190d7c_3 {
    int pModel_0_;
    struct Struct_ov015_02190d7c_3* pNext_4_;
};

struct Struct_ov015_02190d7c_4 {
    char unknown_0_[0x2c];
    struct Struct_ov015_02190d7c_3* pFirstModelNode_2c_;
    char unknown_30_[0x38 - 0x2c - 4];
    signed char removedModelType_38_;
    char unknown_39_[0x194 - 0x38 - 1];
    int menuMode_194_;
    int otherMenuMode_198_;
    char unknown_19c_[0x1a4 - 0x198 - 4];
    int menuPage_1a4_;
};

// USA: UpdateCharaViewer_ov015_02190d7c
extern "C" ARM void UpdateCharaViewer_ov015_02190d7c(struct Struct_ov015_02190d7c_4* scene) {
    GameState* gameState = GameState::GetInstance();
    if (gameState == 0) {
        return;
    }
    void* camera = func_020100bc(gameState);
    if (camera != 0) {
        UpdateFollowCamera_020a20d8(camera);
    }

    struct Struct_ov015_02190d7c_3* modelNode = scene->pFirstModelNode_2c_;
    while (modelNode != 0) {
        UpdateViewerModel_ov015_0218f1c4((struct Struct_ov015_0218f1c4*)modelNode->pModel_0_);
        modelNode = modelNode->pNext_4_;
    }

    if (!g_keyManager.TestKeysPressed(4)) {
        return;
    }

    int previousMenuMode = scene->menuMode_194_;
    scene->menuMode_194_ = scene->otherMenuMode_198_;
    scene->otherMenuMode_198_ = previousMenuMode;

    int previousMenuPage;
    if (scene->menuMode_194_ == 2) {
        PushViewerMenuPage_ov015_021931b4((struct Struct_ov015_02190d7c*)scene, scene->menuPage_1a4_);
        scene->menuPage_1a4_ = 0x23;
        goto cleanup;
    }

    do {
        previousMenuPage = PopViewerMenuPage_ov015_021931cc((struct Struct_ov015_02190d7c_2*)scene);
    } while (previousMenuPage >= 0x23);

    signed char removedModelType = scene->removedModelType_38_;
    if (removedModelType >= 0) {
        switch (removedModelType) {
        case 0:
        case 1:
            while (previousMenuPage >= 0xf) {
                previousMenuPage = PopViewerMenuPage_ov015_021931cc((struct Struct_ov015_02190d7c_2*)scene);
            }
            goto reset;
        case 2:
            while (previousMenuPage >= 0x21) {
                previousMenuPage = PopViewerMenuPage_ov015_021931cc((struct Struct_ov015_02190d7c_2*)scene);
            }
            goto reset;
        default:
        reset:
            scene->removedModelType_38_ = -1;
            if (scene->menuMode_194_ == 1) {
                scene->menuMode_194_ = 0;
            }
            break;
        }
    }

    scene->menuPage_1a4_ = previousMenuPage;
cleanup:
    BuildViewerMenu_ov015_02192700(scene, 0);
}
