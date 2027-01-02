#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct TextWindowManager_0205de24_2;
struct Struct_0205c570;
struct TextWindowManager_0205da38;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205d81c;
struct TextWindowManager_0205dee8;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2 *windowManager, unsigned char isSubScreen,
                                                                        unsigned char bgIndex);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570 *windowManager);
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760 *manager, int soundEffectIndex, int handle);
extern "C" int IsCancelPressed_ov002_02161b48(char *menu, int isTouchCancelAllowed);
extern "C" void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c *windowManager, int windowId, int palette);
extern "C" void SetCursorTextWindow_0205dee8(struct TextWindowManager_0205dee8 *windowManager, int windowId);
extern "C" void *func_020d6c00();
extern "C" void SetGlobalFlags_020466e4(unsigned int *globalFlags, unsigned int mask);
extern "C" unsigned char *func_02053c6c(unsigned char *gameObject);
extern "C" int GetInventoryItemByID(char *arg0, int arg1, int arg2);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(void *menu);
extern "C" void UpdatePageArrowTouch_ov002_02161b98(char *menu);
extern "C" void RebuildMenuWindowText_ov002_0215b9a4(char *menu, unsigned char windowId, int hasCursorMark);
extern "C" void SortBagItems_ov002_0215b458(char *menu, int isSelectionKept);
extern "C" int IsTextWindowTouched_0205df38(void *windowManager, int windowId);
extern "C" void ReopenItemInfoPanel_ov023_021dc9e8(char *panel, SafeAllocator *allocator, int itemId, char *itemTable, int addedFlags);
extern "C" void InitItemInfoPanel_ov023_021dc134(char *panel, int itemId, int isEmbedded);
extern "C" void AllocateItemInfoPanelBuffers_ov023_021dbfd0(char *panel, SafeAllocator *allocator);
extern "C" void SetItemInfoPanelItem_ov023_021dcae0(char *panel, int itemId);
extern "C" void CloseItemInfoPanel_ov023_021dca88(char *panel);
extern "C" char gSoundEffectManager_02108760[];

static inline int inline_02000c9c_6(int arg0) {
    return (arg0 >= 0 && arg0 <= 3) ? 1 : 0;
}

// USA: UpdateItemListWindow_ov002_02162e50
#if defined(jpn)
extern "C" void SortBagItems_ov002_0215b458(char *menu, int arg1);
extern "C" ARM void UpdateItemListWindow_ov002_02162e50(char *menu) {
    int step = *(int *) (menu + 0x1a88);
    char *panel = menu + 0x38;
    if (step == 0) {
        *(short *) (menu + 0x1ac2) = -1;
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + 0xe20), 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        RebuildMenuWindowText_ov002_0215b9a4(menu, 5, 0);
        *(int *) (menu + 0x1a88) += 1;
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + 0xe20), 4, 1);
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + 0xe20), 5, 0);
        SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) (menu + 0xe20), 5);
        int itemId = GetInventoryItemByID(menu, *(short *) (menu + 0x1ab0), *(signed char *) (menu + 0x1ae8));
        SetGlobalFlags_020466e4((unsigned int *) func_020d6c00(), 1);
        if (*(unsigned int *) (menu + 0x22ac) & 1) {
            ((SafeAllocator *) (menu + 0x7c8))->Reset();
            ReopenItemInfoPanel_ov023_021dc9e8(panel, (SafeAllocator *) (menu + 0x7c8), itemId, menu + 0x750, 0x50);
        } else {
            ((SafeAllocator *) (menu + 0x7c8))->Reset();
            InitItemInfoPanel_ov023_021dc134(panel, itemId, 0);
            struct Struct_ov002_02162e50 {
                char unknown_0_[0x6f0];
                unsigned short flags_6f0_;
            };
            ((Struct_ov002_02162e50 *) (panel))->flags_6f0_ |= 0x50;
            AllocateItemInfoPanelBuffers_ov023_021dbfd0(panel, (SafeAllocator *) (menu + 0x7c8));
            *(char **) (panel + 0x48) = menu + 0x750;
            *(unsigned int *) (menu + 0x22ac) |= 1;
        }
    } else if (step == 1) {
        *(unsigned int *) (menu + 0x22ac) |= 4;
        UpdatePageArrowTouch_ov002_02161b98(menu);
        int previousCursorIndex = *(short *) (menu + 0x1ab0);
        *(short *) (menu + 0x1ab0) =
            GetCursorIndex_0205d794((struct Struct_0205c570 *) (menu + 0xe20));
        if (g_keyManager.TestKeysPressed(4) || IsTextWindowTouched_0205df38(menu + 0xe20, 0x2b)) {
            if (*(short *) (menu + 0x1aae) == *(signed char *) (menu + 0x1b37)) {
                SortBagItems_ov002_0215b458(menu, 1);
                *(short *) (menu + 0x1aea) =
                    GetInventoryItemByID(menu, *(short *) (menu + 0x1ab0), *(signed char *) (menu + 0x1ae8));
                SetItemInfoPanelItem_ov023_021dcae0(panel, *(short *) (menu + 0x1aea));
                return;
            }
        }
        *(short *) (menu + 0x1aea) =
            GetInventoryItemByID(menu, *(short *) (menu + 0x1ab0), *(signed char *) (menu + 0x1ae8));
        SetItemInfoPanelItem_ov023_021dcae0(panel, *(short *) (menu + 0x1aea));
        if (previousCursorIndex != *(short *) (menu + 0x1ab0)) return;
        int isConfirmKeyPressed = g_keyManager.TestKeysPressed(0x601);
        int var5 = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(menu + 0xe20), 0x14);
        if ((isConfirmKeyPressed | var5) ? 1 : 0) {
            *(unsigned char *) (menu + 0xed8) = *(int *) (menu + 0x1a80);
            *(unsigned int *) (menu + 0x22ac) &= ~4;
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
            if (*(unsigned char *) (menu + 0x22b5))
                *(int *) (menu + 0x1a80) = 0x2a;
            else
                *(int *) (menu + 0x1a80) = 7;
            int isPartyMember                           = 0;
            *(int *) (menu + 0x1a88) = isPartyMember;
            int holderIndex                        = *(signed char *) (menu + 0x1ae8);
            if (holderIndex >= 0 && holderIndex <= 3) isPartyMember = 1;
            if (isPartyMember) return;
            GameObject *protagonist = GameState::GetInstance()->GetProtagonist();
            if (protagonist == NULL) return;
            *(short *) (func_02053c6c((unsigned char *) protagonist) + 0x800 + 0xc0) = *(short *) (menu + 0x1aea);
        } else if (IsCancelPressed_ov002_02161b48(menu, 1)) {
            *(short *) (menu + 0x1aea) = -1;
            *(short *) (menu + 0x1ab0) = -1;
            *(int *) (menu + 0x1a80)  = 4;
            *(int *) (menu + 0x1a88)  = 1;
            SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) (menu + 0xe20), 4);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + 0xe20), 4, 0);
            ConfigureMenuCursors_ov002_02161cf0(menu);
            CloseItemInfoPanel_ov023_021dca88(panel);
        }
    }
}
#else
extern "C" ARM void UpdateItemListWindow_ov002_02162e50(char *menu) {
    int step = *(int *) (menu + 0x1000 + 0xbc0);
    if (step == 0) {
        *(short *) (menu + 0x1b00 + 0xfa) = -1;
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + 0x2c8 + 0xc00), 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        RebuildMenuWindowText_ov002_0215b9a4(menu, 5, 0);
        *(int *) (menu + 0x1000 + 0xbc0) += 1;
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + 0x2c8 + 0xc00), 4, 1);
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + 0x2c8 + 0xc00), 5, 0);
        SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) (menu + 0x2c8 + 0xc00), 5);
        int itemId = GetInventoryItemByID(menu, *(short *) (menu + 0x1b00 + 0xe8), *(signed char *) (menu + 0x1c00 + 0x20));
        SetGlobalFlags_020466e4((unsigned int *) func_020d6c00(), 1);
        if (*(unsigned int *) (menu + 0x2000 + 0x47c) & 1) {
            ((SafeAllocator *) (menu + 0x64 + 0x800))->Reset();
            ReopenItemInfoPanel_ov023_021dc9e8(menu + 0x50, (SafeAllocator *) (menu + 0x64 + 0x800), itemId, menu + 0x3ec + 0x400, 0x50);
        } else {
            ((SafeAllocator *) (menu + 0x64 + 0x800))->Reset();
            InitItemInfoPanel_ov023_021dc134(menu + 0x50, itemId, 0);
            struct Struct_ov002_02162e50 {
                char unknown_0_[0x774];
                unsigned short flags_774_;
            };
            ((Struct_ov002_02162e50 *) (menu + 0x50))->flags_774_ |= 0x50;
            AllocateItemInfoPanelBuffers_ov023_021dbfd0(menu + 0x50, (SafeAllocator *) (menu + 0x64 + 0x800));
            *(char **) (menu + 0x98) = menu + 0x3ec + 0x400;
            *(unsigned int *) (menu + 0x2000 + 0x47c) |= 1;
        }
    } else if (step == 1) {
        *(unsigned int *) (menu + 0x2000 + 0x47c) |= 4;
        UpdatePageArrowTouch_ov002_02161b98(menu);
        int previousCursorIndex = *(short *) (menu + 0x1b00 + 0xe8);
        *(short *) (menu + 0x1b00 + 0xe8) =
            GetCursorIndex_0205d794((struct Struct_0205c570 *) (menu + 0x2c8 + 0xc00));
        if (g_keyManager.TestKeysPressed(4) || IsTextWindowTouched_0205df38(menu + 0x2c8 + 0xc00, 0x28)) {
            if (*(short *) (menu + 0x1b00 + 0xe6) == *(signed char *) (menu + 0x1c00 + 0x73)) {
                SortBagItems_ov002_0215b458(menu, 1);
                *(short *) (menu + 0x1c00 + 0x22) =
                    GetInventoryItemByID(menu, *(short *) (menu + 0x1b00 + 0xe8), *(signed char *) (menu + 0x1c00 + 0x20));
                SetItemInfoPanelItem_ov023_021dcae0(menu + 0x50, *(short *) (menu + 0x1c00 + 0x22));
                return;
            }
        }
        *(short *) (menu + 0x1c00 + 0x22) =
            GetInventoryItemByID(menu, *(short *) (menu + 0x1b00 + 0xe8), *(signed char *) (menu + 0x1c00 + 0x20));
        SetItemInfoPanelItem_ov023_021dcae0(menu + 0x50, *(short *) (menu + 0x1c00 + 0x22));
        if (previousCursorIndex != *(short *) (menu + 0x1b00 + 0xe8)) return;
        int isConfirmKeyPressed = g_keyManager.TestKeysPressed(0x601);
        int var13 = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(menu + 0x2c8 + 0xc00), 0x14);
        if ((isConfirmKeyPressed | var13) ? 1 : 0) {
            *(unsigned char *) (menu + 0xf80) = *(int *) (menu + 0x1000 + 0xbb8);
            *(unsigned int *) (menu + 0x2000 + 0x47c) &= ~4;
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
            if (*(unsigned char *) (menu + 0x2000 + 0x485))
                *(int *) (menu + 0x1000 + 0xbb8) = 0x27;
            else
                *(int *) (menu + 0x1000 + 0xbb8) = 6;
            int isPartyMember                           = 0;
            *(int *) (menu + 0x1000 + 0xbc0) = isPartyMember;
            int holderIndex                        = *(signed char *) (menu + 0x1c00 + 0x20);
            if (holderIndex >= 0 && holderIndex <= 3) isPartyMember = 1;
            if (isPartyMember) return;
            GameObject *protagonist = GameState::GetInstance()->GetProtagonist();
            if (protagonist == NULL) return;
            *(short *) (func_02053c6c((unsigned char *) protagonist) + 0x900 + 0x58) = *(short *) (menu + 0x1c00 + 0x22);
        } else if (IsCancelPressed_ov002_02161b48(menu, 1)) {
            *(short *) (menu + 0x1c00 + 0x22) = -1;
            *(short *) (menu + 0x1b00 + 0xe8) = -1;
            *(int *) (menu + 0x1000 + 0xbb8)  = 4;
            *(int *) (menu + 0x1000 + 0xbc0)  = 1;
            SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) (menu + 0x2c8 + 0xc00), 4);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) (menu + 0x2c8 + 0xc00), 4, 0);
            ConfigureMenuCursors_ov002_02161cf0(menu);
            CloseItemInfoPanel_ov023_021dca88(menu + 0x50);
        }
    }
}
#endif
