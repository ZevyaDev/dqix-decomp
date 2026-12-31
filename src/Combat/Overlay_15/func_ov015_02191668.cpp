#if defined(jpn)
#define R(j,u) (j)
#define data_ov001_02164ca4 data_ov001_02166270
#define data_ov028_021d9aa0 data_ov028_021da400
#define func_ov014_0218854c func_ov014_0218942c
#define func_ov014_021885bc func_ov014_0218948c
#define func_ov015_02191f04 func_ov015_02192a48
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_ov015_02190d7c_2 {};
struct Struct_ov015_02190d7c : Struct_ov015_02190d7c_2 {
    char unknown_0_[0x34];
    int unknown_34_;
    signed char unknown_38_;
    char unknown_39_[0x194-0x39];
    int unknown_194_;
    int unknown_198_;
    char unknown_19c_[8];
    int unknown_1a4_;
    char unknown_1a8_[0x268-0x1a8];
    short pageCursorRows_268_[0x2e];
    int textMenu_2c4_;
};
struct Struct_ov000_02179cdc_2 { char unknown_0_[0xb]; unsigned char unknown_b_; };
extern "C" int UpdateViewerCameraControl_ov015_021925a8(Struct_ov015_02190d7c*);
extern "C" void UpdateViewerModelControl_ov015_02191874(Struct_ov015_02190d7c*);
extern "C" int GetTextMenuCursorRow_ov015_02191284(int*);
extern "C" void func_ov015_02191ea4(Struct_ov015_02190d7c*, int);
extern "C" void func_ov015_02191f04(Struct_ov015_02190d7c*);
extern "C" void func_ov015_02192064(Struct_ov015_02190d7c*, int);
extern "C" Struct_ov000_02179cdc_2* FindViewerMenuEntry_ov015_02193160(Struct_ov015_02190d7c*, int, int*);
extern "C" void PushViewerMenuPage_ov015_021931b4(Struct_ov015_02190d7c*, int);
extern "C" int PopViewerMenuPage_ov015_021931cc(Struct_ov015_02190d7c_2*);
extern "C" void BuildViewerMenu_ov015_02192700(Struct_ov015_02190d7c*, int);

// USA: UpdateViewerOptionMenu_ov015_02191668
extern "C" ARM void UpdateViewerOptionMenu_ov015_02191668(Struct_ov015_02190d7c* scene) {
    if (UpdateViewerCameraControl_ov015_021925a8(scene)) return;
    if (scene->unknown_1a4_ == 0x27) UpdateViewerModelControl_ov015_02191874(scene);
    if (g_keyManager.TestKeysPressed(1)) {
        int entryIndex = GetTextMenuCursorRow_ov015_02191284(&scene->textMenu_2c4_);
        scene->pageCursorRows_268_[scene->unknown_1a4_] = entryIndex;
        switch (scene->unknown_1a4_) {
        case 0x24: func_ov015_02191ea4(scene, entryIndex); break;
        case 0x26: func_ov015_02191f04(scene); break;
        case 0x25: func_ov015_02192064(scene, entryIndex); break;
        case 0x27: break;
        default:
            int firstEntryIndex = 0;
            FindViewerMenuEntry_ov015_02193160(scene, scene->unknown_1a4_, &firstEntryIndex);
            entryIndex += firstEntryIndex;
            Struct_ov000_02179cdc_2* menuEntry = FindViewerMenuEntry_ov015_02193160(scene, scene->unknown_1a4_, &entryIndex);
            if (menuEntry->unknown_b_) {
                PushViewerMenuPage_ov015_021931b4(scene, scene->unknown_1a4_);
                scene->unknown_1a4_ = menuEntry->unknown_b_;
                BuildViewerMenu_ov015_02192700(scene, 0);
            }
            break;
        }
    } else if (g_keyManager.TestKeysPressed(2)) {
        if (scene->unknown_1a4_ > 0x23) {
            scene->pageCursorRows_268_[scene->unknown_1a4_] = GetTextMenuCursorRow_ov015_02191284(&scene->textMenu_2c4_);
            scene->unknown_1a4_ = PopViewerMenuPage_ov015_021931cc(scene);
            BuildViewerMenu_ov015_02192700(scene, 0);
        } else {
            int previousMenuMode = scene->unknown_194_;
            scene->unknown_194_ = scene->unknown_198_;
            scene->unknown_198_ = previousMenuMode;
            int previousMenuPage;
            do { previousMenuPage = PopViewerMenuPage_ov015_021931cc(scene); } while (previousMenuPage >= 0x23);
            if (scene->unknown_38_ >= 0) {
                switch (scene->unknown_38_) {
                case 0: case 1:
                    while (previousMenuPage >= 0xf) previousMenuPage = PopViewerMenuPage_ov015_021931cc(scene);
                    break;
                case 2:
                    while (previousMenuPage >= 0x21) previousMenuPage = PopViewerMenuPage_ov015_021931cc(scene);
                    break;
                }
                scene->unknown_38_ = -1;
                if (scene->unknown_194_ == 1) scene->unknown_194_ = 0;
            }
            scene->unknown_1a4_ = previousMenuPage;
            BuildViewerMenu_ov015_02192700(scene, 0);
            scene->unknown_34_ = 0;
        }
    }
}
