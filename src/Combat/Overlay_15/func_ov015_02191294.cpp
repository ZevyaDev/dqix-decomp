#if defined(jpn)
#define R(j,u) (j)
#define data_ov014_02189692 data_ov014_0218a4a3
#define data_ov014_021896a7 data_ov014_0218a4b8
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_ov015_0219011c;
struct Struct_ov015_021900dc;
struct Struct_ov015_0219015c_2;
struct Struct_02029634;

struct Struct_ov015_0218c03c_2
{
    char pScene_0_[0x38];
    short motionEntryIndex_38_;
    unsigned char unknown_3a_;
    char gender_3b_[0x44 - 0x3b];
    int animationFlags_44_;
    int unknown_48_;
    int savedFrameRate_4c_;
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
    char unknown_198_[0x19f - 0x198];
    unsigned char unknown_19f_;
    char unknown_1a0_[0x2bc - 0x1a0];
    int unknown_2bc_;
    int unknown_2c0_;
    Struct_02029988_2 unknown_2c4_;
    char unknown_344_[0x350 - 0x344];
    unsigned char isRedrawNeeded_350_;
};

extern "C" int UpdateViewerCameraControl_ov015_021925a8(Struct_ov015_02190acc* scene);
extern "C" void func_ov015_0219011c(Struct_ov015_0219011c* arg0, int arg1);
extern "C" int GetTextMenuCursorRow_ov015_02191284(Struct_02029988_2* menu);
extern "C" void* GetTextMenuEntry_0202a9ac(Struct_02029634* menu, int index);
extern "C" const char* GetTextMenuEntryText_02029560(void* entry);
extern "C" void SetViewerModelAnimation_ov015_0218f364(Struct_ov015_0218c03c_2* model, const char* animationName);
extern "C" void SaveViewerMotionFrameRate_ov015_021900dc(Struct_ov015_021900dc* model);
extern "C" void BuildViewerMenu_ov015_02192700(Struct_ov015_02190acc* scene, int textColor);
extern "C" void func_ov015_0219015c(Struct_ov015_0219015c_2* arg0, int arg1);

// USA: UpdateViewerMotionMenu_ov015_02191294
extern "C" ARM void UpdateViewerMotionMenu_ov015_02191294(Struct_ov015_02190acc* scene)
{
    if (UpdateViewerCameraControl_ov015_021925a8(scene))
        return;
    if (g_keyManager.TestKeysReleased(0x20) || g_keyManager.TestKeysReleased(0x10) ||
        g_keyManager.TestKeysReleased(0x100))
    {
        scene->unknown_2bc_ = 0x1e;
        scene->unknown_2c0_ = 0;
    }
    if (g_keyManager.TestKeysPressed(1))
    {
        if (g_keyManager.TestKeysHeld(0x100))
        {
            Struct_ov015_0218c03c_2* model = scene->unknown_30_;
            model->unknown_3a_ = model->unknown_3a_ == 0;
            scene->isRedrawNeeded_350_ = 1;
            return;
        }
        if (g_keyManager.TestKeysHeld(0x200))
        {
            Struct_ov015_0218c03c_2* model = scene->unknown_30_;
            int animationFlags = model->animationFlags_44_;
            if (scene->unknown_19f_)
            {
                for (Struct_ov015_02190e88* modelNode = scene->unknown_2c_; modelNode != NULL; modelNode = modelNode->pNext_4_)
                {
                    if (animationFlags == 0)
                        modelNode->pModel_0_->animationFlags_44_ = 1;
                    else
                        modelNode->pModel_0_->animationFlags_44_ = 0;
                }
            }
            else if (animationFlags == 0)
            {
                model->animationFlags_44_ = 1;
            }
            else
            {
                model->animationFlags_44_ = 0;
            }
        }
        func_ov015_0219011c((Struct_ov015_0219011c*)scene->unknown_30_, scene->unknown_30_->savedFrameRate_4c_);
        scene->unknown_30_->motionEntryIndex_38_ = GetTextMenuCursorRow_ov015_02191284(&scene->unknown_2c4_);
        void* textMenuEntry = GetTextMenuEntry_0202a9ac((Struct_02029634*)&scene->unknown_2c4_, GetTextMenuCursorRow_ov015_02191284(&scene->unknown_2c4_));
        if (textMenuEntry != NULL)
        {
            if (scene->unknown_19f_)
            {
                for (Struct_ov015_02190e88* modelNode = scene->unknown_2c_; modelNode != NULL; modelNode = modelNode->pNext_4_)
                    SetViewerModelAnimation_ov015_0218f364(modelNode->pModel_0_, GetTextMenuEntryText_02029560(textMenuEntry));
            }
            else
            {
                SetViewerModelAnimation_ov015_0218f364(scene->unknown_30_, GetTextMenuEntryText_02029560(textMenuEntry));
            }
        }
        SaveViewerMotionFrameRate_ov015_021900dc((Struct_ov015_021900dc*)scene->unknown_30_);
        scene->isRedrawNeeded_350_ = 1;
        return;
    }
    if (g_keyManager.TestKeysPressed(2))
    {
        func_ov015_0219011c((Struct_ov015_0219011c*)scene->unknown_30_, scene->unknown_30_->savedFrameRate_4c_);
        scene->unknown_30_->unknown_3a_ = 0;
        scene->unknown_30_->motionEntryIndex_38_ = -1;
        scene->unknown_30_->animationFlags_44_ = 0;
        scene->unknown_30_->savedFrameRate_4c_ = 0;
        scene->unknown_194_ = 0;
        BuildViewerMenu_ov015_02192700(scene, 0);
        return;
    }
    if (g_keyManager.TestKeysPressed(0x100))
    {
        if (scene->unknown_30_->unknown_3a_)
            scene->isRedrawNeeded_350_ = 1;
        return;
    }
    if (g_keyManager.TestKeyRepeat(0x20))
    {
        if (g_keyManager.TestKeysHeld(0x100))
        {
            func_ov015_0219015c((Struct_ov015_0219015c_2*)scene->unknown_30_, -0x28);
        }
        else
        {
            short firstSelectableIndex = scene->unknown_2c4_.firstSelectableIndex_5c_;
            int cursorIndexAbove = scene->unknown_2c4_.cursorIndex_60_ - 8;
            if (cursorIndexAbove < firstSelectableIndex)
                cursorIndexAbove = firstSelectableIndex;
            scene->unknown_2c4_.cursorIndex_60_ = cursorIndexAbove;
        }
        scene->isRedrawNeeded_350_ = 1;
        return;
    }
    if (g_keyManager.TestKeyRepeat(0x10))
    {
        if (g_keyManager.TestKeysHeld(0x100))
        {
            func_ov015_0219015c((Struct_ov015_0219015c_2*)scene->unknown_30_, 0x28);
        }
        else
        {
            short lastSelectableIndex = scene->unknown_2c4_.lastSelectableIndex_5e_;
            int cursorIndexBelow = scene->unknown_2c4_.cursorIndex_60_ + 8;
            if (cursorIndexBelow > lastSelectableIndex)
                cursorIndexBelow = lastSelectableIndex;
            scene->unknown_2c4_.cursorIndex_60_ = cursorIndexBelow;
        }
        scene->isRedrawNeeded_350_ = 1;
        return;
    }
    if (g_keyManager.TestKeysHeld(0x20))
    {
        if (!g_keyManager.TestKeysHeld(0x100))
            return;
        if (scene->unknown_2c0_ < scene->unknown_2bc_)
        {
            scene->unknown_2c0_++;
            return;
        }
        scene->unknown_2c0_ = 0;
        scene->unknown_2bc_ -= 10;
        func_ov015_0219015c((Struct_ov015_0219015c_2*)scene->unknown_30_, -0x28);
        scene->isRedrawNeeded_350_ = 1;
        return;
    }
    if (!g_keyManager.TestKeysHeld(0x10))
        return;
    if (!g_keyManager.TestKeysHeld(0x100))
        return;
    if (scene->unknown_2c0_ < scene->unknown_2bc_)
    {
        scene->unknown_2c0_++;
        return;
    }
    scene->unknown_2c0_ = 0;
    scene->unknown_2bc_ -= 10;
    func_ov015_0219015c((Struct_ov015_0219015c_2*)scene->unknown_30_, 0x28);
    scene->isRedrawNeeded_350_ = 1;
}
