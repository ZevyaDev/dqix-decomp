#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct AllocatorUnion;
struct Struct_ov015_02190d7c;
struct Struct_ov015_02190d7c_2;
struct Struct_ov015_021900dc;

struct Struct_ov015_0218b828_3
{
    char* pLabel_0_;
    char* pFileName_4_;
    unsigned short entryId_8_;
    unsigned char unknown_a_;
    unsigned char nextMenuPage_b_;
};

struct Struct_ov015_0218c03c_2
{
    char pScene_0_[0x1c];
    unsigned char modelType_1c_;
    char unknown_1d_[0x38 - 0x1d];
    short motionEntryIndex_38_;
};

struct Struct_ov015_02190e88
{
    Struct_ov015_0218c03c_2* pModel_0_;
    Struct_ov015_02190e88* pNext_4_;
};

struct Struct_02029988_2
{
    char entryType_0_[0x5c];
    short firstSelectableIndex_5c_;
    short lastSelectableIndex_5e_;
    short cursorIndex_60_;
    char visibleRowCount_62_[0x80 - 0x62];
};

struct Struct_ov015_02190acc
{
    char unknown_0_[0x2c];
    Struct_ov015_02190e88* unknown_2c_;
    Struct_ov015_0218c03c_2* unknown_30_;
    char unknown_34_[0x194 - 0x34];
    int unknown_194_;
    char unknown_198_[0x1a1 - 0x198];
    unsigned char unknown_1a1_;
    char unknown_1a2_[2];
    int unknown_1a4_;
    char unknown_1a8_[0x268 - 0x1a8];
    short unknown_268_[0x29];
    char unknown_2ba_[0x2c4 - 0x2ba];
    Struct_02029988_2 unknown_2c4_;
    char unknown_344_[0x350 - 0x344];
    unsigned char isRedrawNeeded_350_;
};

extern "C" int UpdateViewerCameraControl_ov015_021925a8(Struct_ov015_02190acc* scene);
extern "C" int GetTextMenuCursorRow_ov015_02191284(Struct_02029988_2* menu);
extern "C" void RemoveViewerModel_ov015_02191af0(Struct_ov015_02190acc* scene, int modelIndex);
extern "C" void OpenViewerModelMenu_ov015_02191ba0(Struct_ov015_02190acc* scene, int modelIndex);
extern "C" void LoadViewerPreset_ov015_02191c70(Struct_ov015_02190acc* scene, int presetIndex);
extern "C" Struct_ov015_0218b828_3* FindViewerMenuEntry_ov015_02193160(Struct_ov015_02190acc* scene, int menuPage, int* entryIndex);
extern "C" void PushViewerMenuPage_ov015_021931b4(Struct_ov015_02190d7c* scene, int menuPage);
extern "C" int PopViewerMenuPage_ov015_021931cc(Struct_ov015_02190d7c_2* scene);
extern "C" void BuildViewerMenu_ov015_02192700(Struct_ov015_02190acc* scene, int textColor);
extern "C" int IsViewerCharacterSubPage_ov015_02190c2c(Struct_ov015_02190acc* scene);
extern "C" void ApplyViewerCharacterEntry_ov015_02192158(Struct_ov015_02190acc* scene, int entryIndex);
extern "C" void LoadViewerModelMotion_ov015_0218f308(Struct_ov015_0218c03c_2* model, const char* motionFileName);
extern "C" void SaveViewerMotionFrameRate_ov015_021900dc(Struct_ov015_021900dc* model);
extern "C" void FreeViewerModelBuffers_ov015_0218f0c4(Struct_ov015_0218c03c_2* model);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" Struct_ov015_0218c03c_2* AddViewerModel_ov015_021919e4(Struct_ov015_02190acc* scene, Struct_ov015_0218b828_3* menuEntry);
extern "C" void ResetCharaViewerCamera_ov015_02192544(Struct_ov015_02190acc* arg0);
extern "C" void ToggleViewerBattleMotionSet_ov015_02190090(Struct_ov015_0218c03c_2* model);

extern AllocatorUnion gMainHeap_02114e20;

// USA: UpdateViewerMenuPage_ov015_02190e88
extern "C" ARM void UpdateViewerMenuPage_ov015_02190e88(Struct_ov015_02190acc* scene)
{
    if (UpdateViewerCameraControl_ov015_021925a8(scene))
        return;
    if (g_keyManager.TestKeysPressed(1))
    {
        int entryIndex = GetTextMenuCursorRow_ov015_02191284(&scene->unknown_2c4_);
        scene->unknown_268_[scene->unknown_1a4_] = entryIndex;
        switch (scene->unknown_1a4_)
        {
        case 2:
            RemoveViewerModel_ov015_02191af0(scene, entryIndex);
            return;
        case 3:
            OpenViewerModelMenu_ov015_02191ba0(scene, entryIndex);
            return;
        case 40:
            LoadViewerPreset_ov015_02191c70(scene, entryIndex);
            return;
        default:
        {
            int firstEntryIndex = 0;
            FindViewerMenuEntry_ov015_02193160(scene, scene->unknown_1a4_, &firstEntryIndex);
            entryIndex += firstEntryIndex;
            Struct_ov015_0218b828_3* menuEntry = FindViewerMenuEntry_ov015_02193160(scene, scene->unknown_1a4_, &entryIndex);
            if (menuEntry == NULL)
                break;
            if (menuEntry->nextMenuPage_b_ != 0)
            {
                PushViewerMenuPage_ov015_021931b4((Struct_ov015_02190d7c*)scene, scene->unknown_1a4_);
                scene->unknown_1a4_ = menuEntry->nextMenuPage_b_;
                BuildViewerMenu_ov015_02192700(scene, 0);
                return;
            }
            if (IsViewerCharacterSubPage_ov015_02190c2c(scene))
            {
                ApplyViewerCharacterEntry_ov015_02192158(scene, entryIndex);
                return;
            }
            if (scene->unknown_1a4_ == 0x21)
            {
                LoadViewerModelMotion_ov015_0218f308(scene->unknown_30_, menuEntry->pFileName_4_);
                scene->unknown_194_ = 1;
                BuildViewerMenu_ov015_02192700(scene, 0);
                scene->unknown_30_->motionEntryIndex_38_ = 0;
                SaveViewerMotionFrameRate_ov015_021900dc((Struct_ov015_021900dc*)scene->unknown_30_);
                return;
            }
            if (g_keyManager.TestKeysHeld(0x100))
            {
                Struct_ov015_02190e88* modelNode = scene->unknown_2c_;
                while (modelNode != NULL)
                {
                    FreeViewerModelBuffers_ov015_0218f0c4(modelNode->pModel_0_);
                    func_02012da4(&gMainHeap_02114e20, modelNode->pModel_0_);
                    Struct_ov015_02190e88* freedNode = modelNode;
                    modelNode = modelNode->pNext_4_;
                    func_02012da4(&gMainHeap_02114e20, freedNode);
                }
                scene->unknown_2c_ = NULL;
            }
            Struct_ov015_0218c03c_2* model = AddViewerModel_ov015_021919e4(scene, menuEntry);
            if (model != NULL && !g_keyManager.TestKeysHeld(0x200))
            {
                scene->unknown_30_ = model;
                switch (model->modelType_1c_)
                {
                case 0:
                case 1:
                    PushViewerMenuPage_ov015_021931b4((Struct_ov015_02190d7c*)scene, scene->unknown_1a4_);
                    scene->unknown_1a4_ = 0x22;
                    BuildViewerMenu_ov015_02192700(scene, 0);
                    return;
                case 2:
                    PushViewerMenuPage_ov015_021931b4((Struct_ov015_02190d7c*)scene, scene->unknown_1a4_);
                    scene->unknown_1a4_ = 0x21;
                    BuildViewerMenu_ov015_02192700(scene, 0);
                    return;
                default:
                    scene->unknown_194_ = 1;
                    BuildViewerMenu_ov015_02192700(scene, 0);
                    scene->unknown_30_->motionEntryIndex_38_ = 0;
                    SaveViewerMotionFrameRate_ov015_021900dc((Struct_ov015_021900dc*)scene->unknown_30_);
                    return;
                }
            }
            break;
        }
        }
    }
    else if (g_keyManager.TestKeysPressed(2))
    {
        if (scene->unknown_1a4_ > 0)
        {
            scene->unknown_268_[scene->unknown_1a4_] = GetTextMenuCursorRow_ov015_02191284(&scene->unknown_2c4_);
            if (scene->unknown_1a4_ == 8)
                ResetCharaViewerCamera_ov015_02192544(scene);
            int previousMenuPage = PopViewerMenuPage_ov015_021931cc((Struct_ov015_02190d7c_2*)scene);
            if (previousMenuPage >= 0)
            {
                scene->unknown_1a4_ = previousMenuPage;
                BuildViewerMenu_ov015_02192700(scene, 0);
            }
        }
    }
    else
    {
        if (g_keyManager.TestKeyRepeat(0x20))
        {
            short firstSelectableIndex = scene->unknown_2c4_.firstSelectableIndex_5c_;
            int cursorIndexAbove = scene->unknown_2c4_.cursorIndex_60_ - 8;
            if (cursorIndexAbove < firstSelectableIndex)
                cursorIndexAbove = firstSelectableIndex;
            scene->unknown_2c4_.cursorIndex_60_ = cursorIndexAbove;
            scene->isRedrawNeeded_350_ = 1;
            return;
        }
        if (g_keyManager.TestKeyRepeat(0x10))
        {
            short lastSelectableIndex = scene->unknown_2c4_.lastSelectableIndex_5e_;
            int cursorIndexBelow = scene->unknown_2c4_.cursorIndex_60_ + 8;
            if (cursorIndexBelow > lastSelectableIndex)
                cursorIndexBelow = lastSelectableIndex;
            scene->unknown_2c4_.cursorIndex_60_ = cursorIndexBelow;
            scene->isRedrawNeeded_350_ = 1;
            return;
        }
        if (g_keyManager.TestKeysPressed(0x200))
        {
            if (scene->unknown_1a4_ == 6)
            {
                scene->unknown_1a1_ = scene->unknown_1a1_ == 0;
                scene->isRedrawNeeded_350_ = 1;
            }
        }
        else if (g_keyManager.TestKeysPressed(0x100) && (scene->unknown_1a4_ == 0x22 || IsViewerCharacterSubPage_ov015_02190c2c(scene)))
        {
            ToggleViewerBattleMotionSet_ov015_02190090(scene->unknown_30_);
            scene->isRedrawNeeded_350_ = 1;
        }
    }
}
