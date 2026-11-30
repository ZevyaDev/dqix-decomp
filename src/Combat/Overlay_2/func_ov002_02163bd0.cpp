#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define REGIONAL_OFFSET(jp, us) jp
enum { Enum_ov002_02163bd0_13 = 0xe, Enum_ov002_02163bd0_38 = 0x29 };
#else
#define REGIONAL_OFFSET(jp, us) us
enum { Enum_ov002_02163bd0_13 = 0xd, Enum_ov002_02163bd0_38 = 0x26 };
#endif

struct TextWindowManager_0205de24_2;
struct Struct_0205c570;
struct TextWindowManager_0205da38;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205d81c;
struct TextWindowManager_0205dee8;
struct TextWindowManager_0205def8;
struct Party_02048150;
struct ItemBag_0207cf30_3;
struct ItemBag_02061c04_23;
struct ItemBag_0207cf30_4;
struct PartyMemberData_02083994;
struct ItemTable_0201099c_10;
extern "C" int func_ov002_02154f4c(unsigned char *arg0);
extern "C" void *func_02053c6c(unsigned char *gameObject);
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2 *windowManager, unsigned char isSubScreen,
                                                                        unsigned char bgIndex);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570 *windowManager);
extern "C" int func_020dcc20(int arg0, int arg1);
extern "C" void *GetParty_02010828(GameState *gameState);
extern "C" int IsInParty_02086ef0(struct Party_02048150 *party, int objectIndex);
extern "C" void SetTextWindowVisible_0205def8(struct TextWindowManager_0205def8 *windowManager, int isVisible, int windowId);
extern "C" int IsTextWindowTouched_0205df38(void *windowManager, int windowId);
extern "C" int func_020dcbbc(unsigned char *arg0, int arg1, int arg2, int arg3, int arg4);
extern "C" void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c *windowManager, int windowId, int palette);
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760 *manager, int soundEffectIndex, int handle);
extern "C" int GetBagItemCount_020a0b3c(struct ItemBag_0207cf30_3 *bag, int itemId);
extern "C" int RemoveItemFromBag_020a0a08(ItemBag_02061c04_23*, int, int);
extern "C" int AddItemToBag_020a095c(struct ItemBag_0207cf30_4 *bag, int itemId, signed char count);
extern "C" int GetHeldItemCount_02083994(struct PartyMemberData_02083994 *memberData, int itemId);
extern "C" int func_020dc920(int arg0, int arg1, int arg2, int arg3);
extern "C" int *func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" char *FindItemData_020dedd0(struct ItemTable_0201099c_10 *itemTable, int itemId);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState *gameState);
extern "C" void SetCursorTextWindow_0205dee8(struct TextWindowManager_0205dee8 *windowManager, int windowId);
extern "C" int IsCancelPressed_ov002_02161b48(char *menu, int isTouchCancelAllowed);
extern "C" void RefreshPartyMemberEntries_ov002_0215b814(char *menu);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(char *menu);
extern "C" void func_ov002_0215d654(char *arg0);
extern "C" void ReturnToPreviousMenuWindow_ov002_02156e90(void *menu);
extern "C" void RebuildMenuWindowText_ov002_0215b9a4(char *menu, unsigned char windowId, int hasCursorMark);
extern "C" void func_ov002_0215a7b4(char *arg0, int arg1, short arg2, int arg3, int arg4);
extern "C" void func_ov002_0215b2c8(char *arg0);
extern "C" void func_ov002_0216bfd4(char *arg0, int arg1);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);
extern "C" char gSoundEffectManager_02108760[];

#define L(base) ((base) + REGIONAL_OFFSET(0xe20, 0x2c8 + 0xc00))

// USA: func_ov002_02163bd0
extern "C" ARM void func_ov002_02163bd0(char *arg0) {
    GameState *var0 = GameState::GetInstance();
    int var1     = *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa88, 0xbc0));
    if (var1 == 0) {
        *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee)) = func_ov002_02154f4c((unsigned char *) arg0);
        if (var0->GetProtagonist() != NULL) {
            int var2;
            for (var2 = 0; var2 <= *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb31, 0xc6d)); var2++) {
                GameObject *var3 = var0->GetPartyMemberByIndex(*(unsigned char *) (arg0 + var2 + 0x1000 + REGIONAL_OFFSET(0xb2c, 0xc68)));
                if (var3 != NULL && *(int *) ((char *) var3 + REGIONAL_OFFSET(0x1b8, 0x1c4)) != 0) {
                    int var4;
                    for (var4 = var2; var4 <= *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb31, 0xc6d)); var4++) {
                        *(unsigned char *) (arg0 + var4 + 0x1000 + REGIONAL_OFFSET(0xb2c, 0xc68)) = *(unsigned char *) (arg0 + REGIONAL_OFFSET(0x32c + 0x1800, 0x68 + 0x1c00) + (var4 + 1));
                        *(unsigned char *) (arg0 + REGIONAL_OFFSET(0x32c + 0x1800, 0x68 + 0x1c00) + (var4 + 1)) = 0xff;
                    }
                    (*(unsigned char *) (arg0 + REGIONAL_OFFSET(0x31 + 0x1b00, 0x6d + 0x1c00)))--;
                }
            }
            int var5 = *(short *) ((char *) func_02053c6c((unsigned char *) var0->GetProtagonist()) + REGIONAL_OFFSET(0x800 + 0xc6, 0x900 + 0x5e));
            int var6;
            for (var6 = 0; var6 <= *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb31, 0xc6d)); var6++) {
                if (var5 == *(unsigned char *) (arg0 + var6 + 0x1000 + REGIONAL_OFFSET(0xb2c, 0xc68))) {
                    *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee)) = var6;
                    break;
                }
            }
        }
        RefreshPartyMemberEntries_ov002_0215b814(arg0);
        *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xae9, 0xc21)) =
            *(unsigned char *) (arg0 + *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee)) + 0x1000 + REGIONAL_OFFSET(0xb2c, 0xc68));
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) L(arg0), 0, 3);
        ConfigureMenuCursors_ov002_02161cf0(arg0);
        func_ov002_0215d654(arg0);
        *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa88, 0xbc0)) += 1;
    } else if (var1 == 1) {
        *(unsigned int *) (arg0 + 0x2000 + REGIONAL_OFFSET(0x2ac, 0x47c)) |= 4;
        int var7 = *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee));
        *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee)) =
            GetCursorIndex_0205d794((struct Struct_0205c570 *) L(arg0));
        if (var7 != *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee))) *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa94, 0xbcc)) = 1;
        if (*(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee)) < *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb31, 0xc6d))) {
            *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xae9, 0xc21)) =
                *(unsigned char *) (arg0 + *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee)) + 0x1000 + REGIONAL_OFFSET(0xb2c, 0xc68));
        } else {
            *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xae9, 0xc21)) = 4;
        }
        if (!func_020dcc20(*(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb31, 0xc6d)), 1)) {
            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee))        = -1;
            *(signed char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xae9, 0xc21)) = -1;
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            return;
        }
        int var8 = 0;
        if (!IsInParty_02086ef0((struct Party_02048150 *) GetParty_02010828(var0),
                               *(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe9, 0x1c00 + 0x21))) &&
            *(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe9, 0x1c00 + 0x21)) != 4)
        {
            SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8 *) L(arg0), var8, Enum_ov002_02163bd0_13);
        } else {
            SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8 *) L(arg0), 1, Enum_ov002_02163bd0_13);
            if (IsTextWindowTouched_0205df38(L(arg0), Enum_ov002_02163bd0_13)) var8 = 1;
        }
        if (*(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb88, 0xcc4)) != 0 ||
            func_020dcbbc((unsigned char *) (arg0 + REGIONAL_OFFSET(0x32c + 0x1800, 0x68 + 0x1c00)),
                                                  *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb31, 0xc6d)), 0, 0, 0))
        {
            *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa94, 0xbcc)) = 1;
            RebuildMenuWindowText_ov002_0215b9a4(arg0, *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa80, 0xbb8)), 0);
        }
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) L(arg0), Enum_ov002_02163bd0_13, 1);
        if (var7 != *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee))) return;
        int var9 = g_keyManager.TestKeysPressed(0x601);
        int var10 = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(L(arg0)), 0x14);
        if (((var9 | var10) ? 1 : 0) || var8) {
            GameObject *var11 = var0->GetProtagonist();
            if (var11 != NULL) {
                int var12 = *(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe9, 0x1c00 + 0x21));
                *(short *) ((char *) func_02053c6c((unsigned char *) var11) + REGIONAL_OFFSET(0x800 + 0xc6, 0x900 + 0x5e)) = var12;
            }
            if (*(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe9, 0x1c00 + 0x21)) == 4) {
                PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
                *(unsigned int *) (arg0 + 0x2000 + REGIONAL_OFFSET(0x2ac, 0x47c)) &= ~4;
                if (*(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe8, 0x1c00 + 0x20)) == 4) {
                    void *var13 = GetParty_02010828(GameState::GetInstance());
                    int var14     = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3 *) var13,
                                                                               *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)));
                    RemoveItemFromBag_020a0a08((struct ItemBag_02061c04_23 *) var13, *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)), (signed char)var14);
                    AddItemToBag_020a095c((struct ItemBag_0207cf30_4 *) var13,
                                                                      *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)), var14);
                    *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf0, 0x1c00 + 0x28)) = 0x236e;
                } else {
                    GameState *var15 = GameState::GetInstance();
                    void *var16     = GetParty_02010828(var15);
                    char *var17       = (char *)GetPartyMemberBaseByIndex_0200ff1c(var15, *(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe8, 0x1c00 + 0x20)));
                    if (var17 != NULL) {
                        func_ov002_0215a7b4(arg0, *(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe8, 0x1c00 + 0x20)), *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)),
                                            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb0, 0x1b00 + 0xe8)), 0);
                        AddItemToBag_020a095c((struct ItemBag_0207cf30_4 *) var16,
                                                                          *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)), 1);
#if !defined(jpn)
                        func_ov002_0215b2c8(arg0);
#endif
                        if (**(int **) (var17 + 0x130) & 1) {
                            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf0, 0x1c00 + 0x28)) = 0x2362;
                        } else {
                            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf0, 0x1c00 + 0x28)) = 0x2361;
                        }
                        if (*(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)) == 0x570a &&
                            GetHeldItemCount_02083994(
                                (struct PartyMemberData_02083994 *) func_02053c6c((unsigned char *) var17), 0x570a) == 0)
                        {
                            *(unsigned char *) (*(char **) (var17 + 0x130) + 8) = 0;
                            QueuePartyMemberStatusPacket_ov017_021c9e00(*(short *) (var17 + 4), 0, 0, 1);
                        }
                    } else {
                        *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf0, 0x1c00 + 0x28)) = 0x2361;
                    }
                }
                RebuildMenuWindowText_ov002_0215b9a4(arg0, *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa80, 0xbb8)), 1);
                RebuildMenuWindowText_ov002_0215b9a4(arg0, Enum_ov002_02163bd0_13, 0);
                *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf2, 0x1c00 + 0x2a))          = -1;
                *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa80, 0xbb8))           = Enum_ov002_02163bd0_38;
                *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa84, 0xbbc))           = 5;
                *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa88, 0xbc0))           = 0;
                *(unsigned char *) (arg0 + 0x2000 + REGIONAL_OFFSET(0x2a8, 0x478)) = 1;
            } else if (func_020dc920(*(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe9, 0x1c00 + 0x21)) & 0xff, 0, 0, 0)) {
                PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) gSoundEffectManager_02108760, 1, 0);
                *(unsigned int *) (arg0 + 0x2000 + REGIONAL_OFFSET(0x2ac, 0x47c)) &= ~4;
                RebuildMenuWindowText_ov002_0215b9a4(arg0, *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa80, 0xbb8)), 1);
                if (IsLocalWirelessOn_0202b7d8(func_0202ae18())) {
                    int var18 = 1;
                    int var19  = 0;
                    for (; var19 < *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xafc, 0xc38)); var19++) {
                        if (*(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe9, 0x1c00 + 0x21)) == *(int *) (arg0 + var19 * 4 + 0x1000 + REGIONAL_OFFSET(0xb00, 0xc3c))) var18 = 0;
                    }
                    if (var18) {
                        int var20 = 0;
                        char *var21  = FindItemData_020dedd0(
                            (struct ItemTable_0201099c_10 *) (arg0 + REGIONAL_OFFSET(0x750, 0x3ec + 0x400)), *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xea, 0x1c00 + 0x22)));
                        if (var21 != NULL && ((*(unsigned int *) (var21 + 8) << 14) >> 30) == 1) var20 = 1;
                        if (!var20) {
                            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf0, 0x1c00 + 0x28)) = 0x2376;
                            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xf2, 0x1c00 + 0x2a)) = -1;
                            *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa80, 0xbb8))  = Enum_ov002_02163bd0_38;
                            *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa84, 0xbbc))  = 5;
                            *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa88, 0xbc0))  = 0;
                            return;
                        }
                        if (*(signed char *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xe8, 0x1c00 + 0x20)) == 4) {
                            *(signed char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xae8, 0xc20))   = GetProtagonistObjectIndex_020100a8(GameState::GetInstance());
                            *(unsigned char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xb3c, 0xc78)) = 1;
                        }
                        func_ov002_0216bfd4(arg0, 0);
                        return;
                    }
                }
                *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa80, 0xbb8)) = Enum_ov002_02163bd0_13;
                *(int *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xa88, 0xbc0)) = 0;
                SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) L(arg0), Enum_ov002_02163bd0_13);
            }
        } else if (IsCancelPressed_ov002_02161b48(arg0, 1)) {
            *(short *) (arg0 + REGIONAL_OFFSET(0x1a00 + 0xb6, 0x1b00 + 0xee))        = -1;
            *(signed char *) (arg0 + 0x1000 + REGIONAL_OFFSET(0xae9, 0xc21)) = -1;
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
        }
    }
}
