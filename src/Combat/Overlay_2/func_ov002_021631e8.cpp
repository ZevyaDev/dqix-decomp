#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct TextWindowManager_0205de24_2;
struct Struct_0205c570;
struct TextWindowManager_0205da38;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205d81c;
struct ItemTable_0201099c_10;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2 *windowManager, unsigned char isSubScreen,
                                                                        unsigned char bgIndex);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570 *windowManager);
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760 *manager, int soundEffectIndex, int handle);
extern "C" int IsCancelPressed_ov002_02161b48(char *menu, int isTouchCancelAllowed);
extern "C" void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c *windowManager, int windowId, int palette);
extern "C" unsigned char *func_02053c6c(unsigned char *gameObject);
extern "C" void OpenItemCommandWindow_ov002_0215ccc4(char *menu);
extern "C" int IsMemberDead_ov002_0216364c(void *member);
extern "C" char *FindItemData_020dedd0(struct ItemTable_0201099c_10 *itemTable, int itemId);
extern "C" void RunMenuItemUseTrigger_ov002_021575d4(char *menu);
extern "C" int GetInventoryItemDiscardType_ov002_02157500(char *menu, int, int);
extern "C" int PollWirelessLock_ov002_0215b7d0(char* menu);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(char *menu);
extern "C" void func_ov002_0215b814(char *arg0);
extern "C" int RequestActionWirelessLock_ov002_0215b720(char *menu, int actionId);
extern "C" void UseFieldItem_ov002_02157634(char *menu);
extern "C" void ReturnToPreviousMenuWindow_ov002_02156e90(char *menu);
extern "C" char gSoundEffectManager_02108760[];

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

static inline int inline_02000c9c_7(int arg0) {
    return (arg0 >= 0 && arg0 <= 3) ? 1 : 0;
}

// USA: UpdateItemCommandWindow_ov002_021631e8
extern "C" ARM void UpdateItemCommandWindow_ov002_021631e8(char *menu) {
    int step = *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88));
    if (step == 0) {
        *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) = 0;
        GameObject *protagonist                     = GameState::GetInstance()->GetProtagonist();
        if (protagonist == NULL) {
            *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) = 0;
        } else {
            *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) = *(short *) (func_02053c6c((unsigned char *) protagonist) + RG(0x900 + 0x5c, 0x8c4));
        }
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + RG(0x2c8 + 0xc00, 0xe20)), 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        OpenItemCommandWindow_ov002_0215ccc4(menu);
        *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88)) += 1;
    } else if (step == 1) {
        *(unsigned int *) (menu + RG(0x2000 + 0x47c, 0x22ac)) |= 4;
        short previousCursorIndex = *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2));
        *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) =
            GetCursorIndex_0205d794((struct Struct_0205c570 *) (menu + RG(0x2c8 + 0xc00, 0xe20)));
        if (previousCursorIndex != *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2))) return;
        int isConfirmKeyPressed = g_keyManager.TestKeysPressed(0x601);
        int var4 = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(menu + RG(0x2c8 + 0xc00, 0xe20)), 0x14);
        if ((isConfirmKeyPressed | var4) ? 1 : 0) {
            func_ov002_0215b814(menu);
            *(unsigned char *) (menu + RG(0xf80, 0xed8)) = *(int *) (menu + RG(0x1000 + 0xbb8, 0x1a80));
            *(unsigned int *) (menu + RG(0x2000 + 0x47c, 0x22ac)) &= ~4;
            GameObject *var5 = GameState::GetInstance()->GetProtagonist();
            if (var5 != NULL) {
                short cursorIndex                                                        = *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2));
                *(short *) (func_02053c6c((unsigned char *) var5) + RG(0x900 + 0x5c, 0x8c4)) = cursorIndex;
            }
            switch (*(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2))) {
                case 0:
                    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
                    int isPartyMember = 0;
                    int holderIndex = *(signed char *) (menu + RG(0x1c00 + 0x20, 0x1ae8));
                    if (holderIndex >= 0 && holderIndex <= 3) isPartyMember = 1;
                    if (isPartyMember && IsMemberDead_ov002_0216364c(
                                  GameState::GetInstance()->GetPartyMemberByIndex(*(char *) (menu + RG(0x1c00 + 0x20, 0x1ae8)))))
                    {
                        *(short *) (menu + RG(0x1c00 + 0x28, 0x1af0)) = 0x7aa8;
                        *(short *) (menu + RG(0x1c00 + 0x2a, 0x1af2)) = -1;
                        *(int *) (menu + RG(0x1000 + 0xbb8, 0x1a80))  = RG(0x26, 0x29);
                        *(int *) (menu + RG(0x1000 + 0xbbc, 0x1a84))  = 5;
                        *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88))  = 0;
                        *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) = -1;
                        return;
                    }
                    {
                        char *itemData = FindItemData_020dedd0(
                            (struct ItemTable_0201099c_10 *) (menu + RG(0x3ec + 0x400, 0x750)), *(short *) (menu + RG(0x1c00 + 0x22, 0x1aea)));
                        if (itemData != NULL && RequestActionWirelessLock_ov002_0215b720(menu, *(short *) (itemData + 0x14))) {
                            *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88)) = 2;
                            return;
                        }
                    }
                    *(short *) (menu + RG(0x1c00 + 0x28, 0x1af0))          = 0x232a;
                    *(short *) (menu + RG(0x1c00 + 0x2a, 0x1af2))          = 0x232b;
                    *(unsigned char *) (menu + RG(0x1000 + 0xc83, 0x1b47)) = 0;
                    *(unsigned char *) (menu + RG(0x1000 + 0xc85, 0x1b49)) &= ~1;
                    *(unsigned char *) (menu + RG(0x1000 + 0xc84, 0x1b48)) = 0;
                    RunMenuItemUseTrigger_ov002_021575d4(menu);
                    UseFieldItem_ov002_02157634(menu);
                    return;
                case 1:
                    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
                    *(int *) (menu + RG(0x1000 + 0xbb8, 0x1a80)) = RG(9, 0xa);
                    *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88)) = 0;
                    return;
                case 2: {
                    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
                    int discardType = GetInventoryItemDiscardType_ov002_02157500(
                        menu, *(short *) (menu + RG(0x1b00 + 0xe8, 0x1ab0)), *(signed char *) (menu + RG(0x1c00 + 0x20, 0x1ae8)));
                    if (discardType != 0) {
                        *(unsigned char *) (menu + RG(0x1000 + 0xc32, 0x1afa)) = 0;
                        if (discardType == 2) *(unsigned char *) (menu + RG(0x1000 + 0xc32, 0x1afa)) = 1;
                        *(int *) (menu + RG(0x1000 + 0xbb8, 0x1a80))           = RG(0x26, 0x29);
                        *(int *) (menu + RG(0x1000 + 0xbbc, 0x1a84))           = 5;
                        *(short *) (menu + RG(0x1c00 + 0x28, 0x1af0))          = 0x2365;
                        *(short *) (menu + RG(0x1c00 + 0x2a, 0x1af2))          = -1;
                        *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88))           = 0;
                        *(unsigned char *) (menu + RG(0x1000 + 0xc2e, 0x1af6)) = 1;
                    } else {
                        *(int *) (menu + RG(0x1000 + 0xbb8, 0x1a80))  = RG(0x26, 0x29);
                        *(int *) (menu + RG(0x1000 + 0xbbc, 0x1a84))  = 5;
                        *(short *) (menu + RG(0x1c00 + 0x28, 0x1af0)) = 0x2368;
                        *(short *) (menu + RG(0x1c00 + 0x2a, 0x1af2)) = -1;
                        *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88))  = 0;
                    }
                    return;
                }
                case 3:
                    *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) = -1;
                    ReturnToPreviousMenuWindow_ov002_02156e90(menu);
                    return;
            }
        } else if (IsCancelPressed_ov002_02161b48(menu, 1)) {
            *(short *) (menu + RG(0x1b00 + 0xea, 0x1ab2)) = -1;
            ReturnToPreviousMenuWindow_ov002_02156e90(menu);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + RG(0x2c8 + 0xc00, 0xe20)), 4, 1);
        }
    } else if (step == 2) {
        int lockResult = PollWirelessLock_ov002_0215b7d0(menu);
        if (lockResult > 0) {
            *(short *) (menu + RG(0x1c00 + 0x28, 0x1af0))          = 0x232a;
            *(short *) (menu + RG(0x1c00 + 0x2a, 0x1af2))          = 0x232b;
            *(unsigned char *) (menu + RG(0x1000 + 0xc83, 0x1b47)) = 0;
            *(unsigned char *) (menu + RG(0x1000 + 0xc85, 0x1b49)) &= ~1;
            *(unsigned char *) (menu + RG(0x1000 + 0xc84, 0x1b48)) = 0;
            RunMenuItemUseTrigger_ov002_021575d4(menu);
            UseFieldItem_ov002_02157634(menu);
        } else if (lockResult < 0) {
            *(short *) (menu + RG(0x1c00 + 0x28, 0x1af0))          = 0x7918;
            *(short *) (menu + RG(0x1c00 + 0x2a, 0x1af2))          = -1;
            *(short *) (menu + RG(0x2400 + 0x88, 0x22b8))          = 0x7919;
            *(unsigned char *) (menu + RG(0x2000 + 0x48a, 0x22ba)) = 1;
            *(int *) (menu + RG(0x1000 + 0xbb8, 0x1a80))           = RG(0x26, 0x29);
            *(int *) (menu + RG(0x1000 + 0xbbc, 0x1a84))           = 5;
            *(int *) (menu + RG(0x1000 + 0xbc0, 0x1a88))           = 0;
        }
    }
}
