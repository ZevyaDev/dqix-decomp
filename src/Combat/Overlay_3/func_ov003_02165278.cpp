#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"
#include "Filesystem/FileIO.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct MenuLayout_0207fe44;
struct SpriteList_0205a254;
struct Sprite_0205a254_2 {
    char unknown_0_[0x15];
    unsigned char flags_15_;
};
struct SaveProgress_020a9ea4;
struct Struct_02018300_3;
struct GlobalFlags_02038598_4;

struct Struct_ov003_02165278 {
    unsigned char unknown_0_[RG(0x3c9, 0x139)];
    unsigned char isRunning_3c9_0_ : 1;
};

struct Struct_ov003_02165278_2 {
    char unknown_0_[RG(0x324, 0x20c)];
    struct MenuLayout_0207fe44* pMenuLayout_324_;
    char unknown_328_[RG(0x38c - 0x328, 0x274 - 0x210)];
    struct SpriteList_0205a254* pAllocatedSpriteList_38c_;
    char unknown_390_[RG(0x464 - 0x390, 0x28c - 0x278)];
    unsigned int flags_464_;
    char unknown_468_[0x484 - 0x468];
    short messageId_484_;
    short nextMessageId_486_;
    short activeWindowId_488_;
    char unknown_48a_[0x4a3 - 0x48a];
    unsigned char state_4a3_;
    unsigned char step_4a4_;
};

extern "C" void* func_020d6c00(void);
extern "C" Struct_ov003_02165278* GetNoticeQueue_020936f8(void);
extern "C" void OpenPattyMenuYesNoWindow_ov003_021612c0(struct Struct_ov003_02165278_2* pattyMenu);
extern "C" int UpdatePattyMenuYesNoChoice_ov003_02161344(struct Struct_ov003_02165278_2* pattyMenu);
extern "C" void CloseMenuLayoutWindows_0207fe44(struct MenuLayout_0207fe44* menuLayout);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void ResetSaveProgress_020a9ea4(struct SaveProgress_020a9ea4* progress);
extern "C" int UpdateSaveProgress_020aad1c(void* progress, void* scratchBuffer, int saveOptions, int isQuickSave);
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" void StartNoticeQueue_020939dc(void* noticeQueue);
extern "C" void DisablePlayerControl_020397cc(struct Struct_02018300_3* object, int standStill);
extern "C" void StartLocalWirelessHosting_ov017_021c35ac(void);

// USA: UpdateInviteFriends_ov003_02165278
extern "C" ARM void UpdateInviteFriends_ov003_02165278(struct Struct_ov003_02165278_2* pattyMenu) {
    void* globalFlags = func_020d6c00();
    Struct_ov003_02165278* noticeQueue = GetNoticeQueue_020936f8();
    unsigned char step = pattyMenu->step_4a4_;
    struct MenuLayout_0207fe44* menuLayout = pattyMenu->pMenuLayout_324_;

    if (step == 0xb) {
        pattyMenu->messageId_484_ = 0x19;
        pattyMenu->step_4a4_++;
    } else if (step == 0xc) {
        OpenPattyMenuYesNoWindow_ov003_021612c0(pattyMenu);
        pattyMenu->step_4a4_++;
    } else if (step == 0xd) {
        int choice = UpdatePattyMenuYesNoChoice_ov003_02161344(pattyMenu);
        if (choice != -1) {
            if (choice != 1) {
                return;
            }
            CloseMenuLayoutWindows_0207fe44(menuLayout);
            pattyMenu->messageId_484_ = 0x1a;
            pattyMenu->step_4a4_++;
            noticeQueue->isRunning_3c9_0_ = 0;
        } else {
            pattyMenu->activeWindowId_488_ = -1;
            pattyMenu->messageId_484_ = 0x3b;
            pattyMenu->nextMessageId_486_ = 1;
            CloseMenuLayoutWindows_0207fe44(menuLayout);
            pattyMenu->state_4a3_ = 10;
            pattyMenu->step_4a4_ = 0;
        }
    } else if (step == 0xe) {
        if (BackgroundLoader::GetInstance()->GetNumQueuedTasks() != 0) {
            return;
        }
        SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 0x80);
        ResetSaveProgress_020a9ea4((struct SaveProgress_020a9ea4*)((char*)pattyMenu + RG(0x4b4, 0x2dc)));
        pattyMenu->step_4a4_++;
    } else if (step == 0xf) {
        pattyMenu->flags_464_ |= 0x2000000;
        BackgroundLoader::AddLockGlobal();
        BackgroundLoader::FreeAllocationsGlobal();
        if (UpdateSaveProgress_020aad1c((char*)pattyMenu + RG(0x4b4, 0x2dc), &g_fileScratchSpace, 10, 0) == 1) {
            struct Sprite_0205a254_2* sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(pattyMenu->pAllocatedSpriteList_38c_))->GetSprite(0));
            if (sprite != NULL) {
                sprite->flags_15_ |= 8;
            }
            sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(pattyMenu->pAllocatedSpriteList_38c_))->GetSprite(1));
            if (sprite != NULL) {
                sprite->flags_15_ &= ~8;
            }
            pattyMenu->flags_464_ &= ~0x2000000;
            pattyMenu->messageId_484_ = 0x30;
            pattyMenu->step_4a4_++;
            ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 0x80);
        }
        BackgroundLoader::RemoveLockGlobal();
    } else if (step == 0x10) {
        StartLocalWirelessHosting_ov017_021c35ac();
        StartNoticeQueue_020939dc(noticeQueue);
        ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)globalFlags, 0x20);
        pattyMenu->messageId_484_ = 0x1b;
        pattyMenu->step_4a4_++;
        GameObject* protagonist = GameState::GetInstance()->GetProtagonist();
        if (protagonist == NULL) {
            return;
        }
        DisablePlayerControl_020397cc((struct Struct_02018300_3*)protagonist, 1);
    } else if (step == 0x11) {
        OpenPattyMenuYesNoWindow_ov003_021612c0(pattyMenu);
        pattyMenu->step_4a4_++;
    } else if (step == 0x12) {
        int choice = UpdatePattyMenuYesNoChoice_ov003_02161344(pattyMenu);
        if (choice != -1) {
            if (choice != 1) {
                return;
            }
            pattyMenu->messageId_484_ = 0x1c;
            pattyMenu->state_4a3_ = 0x10;
            pattyMenu->step_4a4_ = 0;
        } else {
            pattyMenu->messageId_484_ = 0x1d;
            pattyMenu->state_4a3_ = 0x10;
            pattyMenu->step_4a4_ = 0;
        }
    }
}
