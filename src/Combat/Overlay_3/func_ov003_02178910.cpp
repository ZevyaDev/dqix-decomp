#include <globaldefs.h>
#include "Combat/Main/BattleList.h"
#include "Memory/SafeAllocator.h"
#include "GameState/GameState.h"
#include "Input/Input.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif


#if defined(jpn)
enum { Enum_ov003_02178910_0 = 0x84, Enum_ov003_02178910_54 = 0x2a };
#else
enum { Enum_ov003_02178910_0 = 0, Enum_ov003_02178910_54 = 0x36 };
#endif

struct Struct_0203d028_2 {
    int unknown_0_;
    int unknown_4_;
    struct Struct_0203d028_3* unknown_8_[0xe9];
};
struct Struct_0203d028_3 {
    unsigned short unknown_0_;
    char unknown_2_[0x132];
    struct BaseCombatStats* unknown_134_;
    struct ModifiableCombatStats* unknown_138_;
};
struct GameState;
extern "C" void* GetParty_02010828(GameState*);

struct MenuLayout_0207fdcc_2;
struct MenuLayout_0207fdf0_2;
struct SoundEffectManager_02108760;
struct KeyRepeat_02081f20_2;
struct ItemTable_0201099c_10;
struct ItemData_0201099c_9 { char unknown_0_[8]; unsigned int unknown_8_0_ : 4; };
struct ItemInfoPanel_ov003_02178910;
struct ItemBag_0207cf30_3 { short* pItemIds_0_; signed char* pCounts_4_; short slotCount_8_; };

extern "C" unsigned char* func_02053c6c(unsigned char* gameObject);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);

extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
extern "C" void SetMenuLayoutWindowCursorMark_02081ea4(struct MenuLayout_0207fdcc_2* menuLayout, int windowId, int hasCursorMark);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void CloseMenuLayoutWindow_0207fdcc(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void CloseMenuLayoutWindowsExcept_0207fdf0(struct MenuLayout_0207fdf0_2* menuLayout, int windowId);
extern "C" signed char GetBagItemCount_020a0b3c(struct ItemBag_0207cf30_3* bag, int itemId);
extern "C" unsigned int func_ov003_02175898(char* arg0, void* arg1);
extern "C" int func_ov003_021758cc(char* arg0, int arg1);
extern "C" void func_ov003_02175924(char* arg0);
extern "C" int GetItemBuyPrice_020de194(void* item);
extern "C" int GetMessageWindow_020421a0();
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
extern "C" void InitItemTable_020de824(void* itemTable);
extern "C" void ResetItemContext_0207cbe8(char* itemContext);
extern "C" unsigned int _u32_div_f(unsigned int arg0, unsigned int arg1);

extern "C" void func_ov003_02178548(void* arg0);
extern "C" void func_ov003_021767ec(void* arg0);
extern "C" void func_ov003_021769ec(void* arg0);
extern "C" void func_ov003_02176ed4(void* arg0);
extern "C" void func_ov003_02176f94(void* arg0);
extern "C" void func_ov003_021748c4(unsigned char* arg0);
extern "C" void func_ov003_021785d4(unsigned char* arg0);
extern "C" void SetItemInfoPanelItem_ov023_021dcae0(struct ItemInfoPanel_ov003_02178910* panel, int itemId);
extern "C" void func_ov023_021ddf5c(void* arg0);
extern "C" int func_ov003_021765b4(void* arg0);
extern "C" int func_ov003_021766e8(void* arg0);
extern "C" ARM int func_ov003_021764f4(unsigned char* arg0);
extern "C" int func_ov003_021784bc(void* arg0, int arg1, unsigned int arg2, int arg3);
extern "C" void func_ov003_02176468(unsigned char* arg0);
extern "C" void func_ov003_02177208(char* arg0);
extern "C" void func_ov003_0217726c(char* arg0);
extern "C" void func_ov003_02177300(char* arg0);
extern "C" void func_ov003_02177410(void* arg0);
extern "C" void func_ov003_02177550(void* arg0);
extern "C" void func_ov003_02177820(char* arg0);
extern "C" int func_ov003_02178218(void* arg0);
extern "C" int func_ov003_021782a0(struct MenuLayout_0207fdcc_2* arg0);
extern "C" void func_ov003_02175cb0(char* arg0, int arg1);
extern "C" void func_ov003_0217599c(void* arg0);
extern "C" int GetEquipRestrictions_020dd4c4(int memberIndex, void* item);
extern "C" int func_ov003_0217839c(int arg0, void* arg1);
extern "C" void* func_ov003_02179cfc(char* arg0, int arg1, void* arg2);
extern "C" void* func_0205ec34(void);
extern "C" int UpdateKeyRepeat_02081f20(void* keyRepeat, int elapsedFrames);
extern "C" void AddItemToPartyMember_0207ccf0(void* itemContext, int itemId, int count, int memberIndex, int isBagAllowed, int isOverflowToHeldItems, int arg6);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

static inline void inline_ov003_02178910(unsigned char* arg0, signed char arg1) {
    *(signed char*)(arg0 + (0x7b6 - Enum_ov003_02178910_0)) = arg1;
    func_ov023_021ddf5c(arg0 + 0x3c);
}

static inline int inline_ov003_02178910_2(struct ItemData_0201099c_9* arg0) { return arg0->unknown_8_0_ <= 7; }

// USA: func_ov003_02178910
extern "C" ARM void func_ov003_02178910(unsigned char* arg0) {
    struct Struct_0203d028_2* var0 = (Struct_0203d028_2*)GameState::GetInstance();
    void* var1 = GetParty_02010828((GameState*)var0);
    struct MenuLayout_0207fdcc_2* var2 = *(struct MenuLayout_0207fdcc_2**)(arg0 + (0x89c - Enum_ov003_02178910_0));
    int var3 = *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0));

    if (var3 == 0) {
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        return;
    }

    if (var3 == 1) {
        *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 3;
        if (*(short*)(arg0 + (0x1000 + 6 - Enum_ov003_02178910_0)) < 0) {
            short var4 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
            *(short*)(arg0 + (0x1000 + 6 - Enum_ov003_02178910_0)) = var4;
        }
        *(short*)((char*)var2 + Enum_ov003_02178910_54) = *(short*)(arg0 + (0x1000 + 6 - Enum_ov003_02178910_0));
        SetMenuLayoutWindowPalette_02080c68(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)), 0);
        SetMenuLayoutWindowCursorMark_02081ea4(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)), 0);
        func_ov003_02178548(arg0);
        func_ov003_021767ec(arg0);
        func_ov003_021769ec(arg0);
        func_ov003_02176ed4(arg0);
        func_ov003_02176f94(arg0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        func_ov003_021748c4(arg0);
        if (*(unsigned char*)(arg0 + (0x1000 + 0x4d - Enum_ov003_02178910_0)) != 0) {
            signed char var5 = -1;
            inline_ov003_02178910(arg0, var5);
            *(unsigned char*)(arg0 + (0x1000 + 0x4d - Enum_ov003_02178910_0)) = 0;
        }
        return;
    }

    if (var3 == 2) {
        short var6 = *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = arg0 + (0x1000 + 6 - Enum_ov003_02178910_0);
        func_ov003_021785d4(arg0);
        signed char var7 = -1;
        *(signed char*)(arg0 + (0x7b6 - Enum_ov003_02178910_0)) = var7;
        SetItemInfoPanelItem_ov023_021dcae0((struct ItemInfoPanel_ov003_02178910*)(arg0 + 0x3c), *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)));
        int var8 = func_ov003_021765b4(arg0);
        if (var8 != 0 && var6 == *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0))) {
            *(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) = 1;
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
            *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
            struct ItemData_0201099c_9* var9 = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(arg0 + (0x874 - Enum_ov003_02178910_0)), *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)));
            *(void**)(arg0 + 8) = var9;
            if (var9 == 0) return;
            int var10 = var9->unknown_8_0_;
            int var11 = func_ov003_021784bc(var1, *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)), var10, *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0)));
            if (var11 == 0) {
                CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x1b;
                *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 4;
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
                *(short*)(arg0 + (0x1000 + 0 - Enum_ov003_02178910_0)) = -1;
                *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                return;
            }
            int var12 = func_ov003_021758cc((char*)arg0, *(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)));
            if (var12 != 0) {
                struct ItemData_0201099c_9* var13 = *(struct ItemData_0201099c_9**)(arg0 + 8);
                unsigned short var14 = *(unsigned short*)(arg0 + (0x800 + 0x6c - Enum_ov003_02178910_0));
                int var15 = *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0));
                int var16 = GetItemBuyPrice_020de194(var13);
                int var17 = var14 * var16;
                void* var18 = GetParty_02010828((GameState*)(Struct_0203d028_2*)GameState::GetInstance());
                int var19 = var13->unknown_8_0_;
                int var20 = func_ov003_021784bc(var18, *(short*)((char*)var13 + 0x18), var19, var15);
                int var21;
                if (var20 == 1) {
                    var21 = 1;
                } else {
                    unsigned int var22 = _u32_div_f((unsigned int)var17, 100);
                    unsigned int var23 = *(unsigned int*)((char*)var18 + 0xf6c);
                    var21 = (var23 < (var22 << 1)) ? 1 : 0;
                }
                if (var21 != 0) {
                    CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
                    *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 2;
                    *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 5;
                    return;
                }
                SetMenuLayoutWindowPalette_02080c68(var2, 3, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 4, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 5, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 6, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 7, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 8, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 0x19, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 0x1a, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 0x1b, 1);
                SetMenuLayoutWindowPalette_02080c68(var2, 0x1c, 1);
                *(short*)(arg0 + (0xf00 + 0xfc - Enum_ov003_02178910_0)) = *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0));
                (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
                return;
            }
            CloseMenuLayoutWindow_0207fdcc(var2, 3);
            CloseMenuLayoutWindow_0207fdcc(var2, 4);
            CloseMenuLayoutWindow_0207fdcc(var2, 5);
            CloseMenuLayoutWindow_0207fdcc(var2, 6);
            CloseMenuLayoutWindow_0207fdcc(var2, 7);
            CloseMenuLayoutWindow_0207fdcc(var2, 8);
            CloseMenuLayoutWindow_0207fdcc(var2, 0x19);
            CloseMenuLayoutWindow_0207fdcc(var2, 0x1a);
            CloseMenuLayoutWindow_0207fdcc(var2, 0x1b);
            CloseMenuLayoutWindow_0207fdcc(var2, 0x1c);
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 7;
            *(unsigned char*)(arg0 + (0x1000 + 0x3e - Enum_ov003_02178910_0)) = 1;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 0;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x2000;
            return;
        }
        int var24 = func_ov003_021766e8(arg0);
        if (var24 == 0) return;
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0xa;
        *(unsigned char*)(arg0 + (0x1000 + 0x3e - Enum_ov003_02178910_0)) = 1;
        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 0;
        CloseMenuLayoutWindow_0207fdcc(var2, 3);
        CloseMenuLayoutWindow_0207fdcc(var2, 4);
        CloseMenuLayoutWindow_0207fdcc(var2, 5);
        CloseMenuLayoutWindow_0207fdcc(var2, 6);
        CloseMenuLayoutWindow_0207fdcc(var2, 7);
        CloseMenuLayoutWindow_0207fdcc(var2, 8);
        CloseMenuLayoutWindow_0207fdcc(var2, 0x19);
        CloseMenuLayoutWindow_0207fdcc(var2, 0x1a);
        CloseMenuLayoutWindow_0207fdcc(var2, 0x1b);
        CloseMenuLayoutWindow_0207fdcc(var2, 0x1c);
        *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x2000;
        return;
    }

    if (var3 == 3) {
        func_ov003_02177208((char*)arg0);
        func_ov003_0217726c((char*)arg0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        *(unsigned char*)(arg0 + (0x1000 + 0x4a - Enum_ov003_02178910_0)) = 0;
        return;
    }

    if (var3 == 4) {
        unsigned char var25 = *(unsigned char*)(arg0 + (0x1000 + 0x4a - Enum_ov003_02178910_0));
        int var26 = 0;
        if (var25 < 5) {
            *(unsigned char*)(arg0 + (0x1000 + 0x4a - Enum_ov003_02178910_0)) = var25 + 1;
        } else {
            var26 = func_ov003_02178218(arg0);
            if (var26 != 0) {
                *(unsigned char*)(arg0 + (0x1000 + 0x4a - Enum_ov003_02178910_0)) = 0;
            }
        }

        struct Struct_0203d028_2* var27 = (Struct_0203d028_2*)GameState::GetInstance();
        int var28 = ((GameState*)var27)->GetTickCount();
        int var29 = UpdateKeyRepeat_02081f20(arg0 + (0x8c + 0x800 - Enum_ov003_02178910_0), var28);
        if ((unsigned short)(var29 + 0xffff) <= 1) {
            void* var30 = *(void**)(arg0 + (0x88c - Enum_ov003_02178910_0));
            int var31 = (var30 != 0) ? *(unsigned short*)var30 : 0;
            if (var31 == 0x40) var26 = 1;
            else if (var31 == 0x80) var26 = -1;
            else if (var31 == 0x20) var26 = 0x83;
            else if (var31 == 0x10) var26 = ~0x82;
        }

        if (var26 != 0) {
            int var32 = *(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) + var26;
            int var33 = func_ov003_02175898((char*)arg0, *(void**)(arg0 + 8));
            unsigned int var34 = (var33 == 0) ? 1 : var33;
            int var35 = _u32_div_f(*(unsigned int*)((char*)var1 + 0xf6c), var34);
            struct ItemData_0201099c_9* var36 = *(struct ItemData_0201099c_9**)(arg0 + 8);
            int var37 = 0xa;
            if (var36 != 0) var37 = var36->unknown_8_0_;
            int var38 = func_ov003_021784bc(var1, *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)), var37, *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0)));
            if (var35 < var38) var38 = var35;
            if (var38 < var32) var32 = var38;
            if (var32 <= 1) var32 = 1;
            *(unsigned char*)(arg0 + (0x1000 + 0x4b - Enum_ov003_02178910_0)) = (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) < var32) ? 1 : 0;
            *(unsigned char*)(arg0 + (0x1000 + 0x4c - Enum_ov003_02178910_0)) = (var32 < *(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0))) ? 1 : 0;
            *(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) = var32;
            func_ov003_02177208((char*)arg0);
            func_ov003_0217726c((char*)arg0);
        }

        int var39 = func_ov003_021782a0((struct MenuLayout_0207fdcc_2*)arg0);
        int var40 = g_keyManager.TestKeysPressed(0x401);
        if (var40 != 0 || var39 == 1) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x1f;
            if (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) == 1) {
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 2;
            }
            (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
            return;
        }

        int var41 = g_keyManager.TestKeysPressed(2);
        if (var41 != 0 || var39 == -1) {
            CloseMenuLayoutWindow_0207fdcc(var2, 9);
            CloseMenuLayoutWindow_0207fdcc(var2, 0xa);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
        }
        return;
    }

    if (var3 == 5) {
        func_ov003_02176468(arg0);
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        return;
    }

    if (var3 == 6) {
        int var42 = func_ov003_021764f4(arg0);
        if (var42 != -1) {
            if (var42 != 1) return;

            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) &= ~0x1000;
            func_ov003_02175924((char*)arg0);
            CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
            struct ItemData_0201099c_9* var43 = *(struct ItemData_0201099c_9**)(arg0 + 8);
            if (inline_ov003_02178910_2(var43)) {
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 3;
                (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
                if (*(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0)) != 1) return;

                int var44 = GetProtagonistObjectIndex_020100a8((GameState*)var0);
                *(unsigned char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)) = var44;
                int var45 = GetEquipRestrictions_020dd4c4(*(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), *(void**)(arg0 + 8));
                if (var45 == 0) return;

                func_ov003_02175cb0((char*)arg0, 0);
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 9;
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
                *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                return;
            }

            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x15;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 0xb;
            short var46 = *(short*)(arg0 + (0x1000 + 0x34 - Enum_ov003_02178910_0));
        short var47 = *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0));
        if (var46 == 0x20 && var47 == 0x55f0) {
                void* var48 = func_0205ec34();
                SetFlag_0206df6c(var48, (unsigned char*)var48 + 0x8c, 0x1139, 1);
            }
            return;
        }

        CloseMenuLayoutWindow_0207fdcc(var2, 9);
        CloseMenuLayoutWindow_0207fdcc(var2, 0xa);
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x2f;
        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
        *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
        return;
    }

    if (var3 == 7) {
        func_ov003_02176468(arg0);
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        return;
    }

    if (var3 == 8) {
        int var49 = func_ov003_021764f4(arg0);
        if (var49 != -1) {
            if (var49 != 1) return;

            if (*(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0)) == 1) {
                int var50 = GetProtagonistObjectIndex_020100a8((GameState*)var0);
                *(unsigned char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)) = var50;
                void* var51 = func_ov003_02179cfc((char*)arg0, *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), *(void**)(arg0 + 8));
                int var52 = (*(unsigned int*)((char*)var51 + 8) << 0xd) >> 0x1f;
                if (var52 != 0) {
                    func_ov003_02175cb0((char*)arg0, 0);
                    *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x1e;
                    *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 9;
                } else {
                    int var53 = func_ov003_0217839c(*(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), *(void**)(arg0 + 8));
                    if (var53 != 0) {
                        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x2e;
                        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 0x32;
                        return;
                    }
                    func_ov003_0217599c(arg0);
                    func_ov003_02175cb0((char*)arg0, 0);
                    *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 8;
                    *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 4;
                }
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
                *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                return;
            }

            ResetMessageWindow_02043204((char*)GetMessageWindow_020421a0());
            (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
            return;
        }

        func_ov003_02175cb0((char*)arg0, 0);
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 9;
        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
        *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
        if (*(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) & 0x1000) {
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x23;
        }
        return;
    }

    if (var3 == 9) {
        int var54 = *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0));
        switch (var54) {
        case 2:
            *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0xb;
            break;
        case 3:
            *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0xc;
            break;
        case 4:
            *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0xd;
            break;
        }

        short var55 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
        *(short*)(arg0 + (0x1000 + 8 - Enum_ov003_02178910_0)) = var55;
        *(short*)((char*)var2 + Enum_ov003_02178910_54) = *(short*)(arg0 + (0x1000 + 8 - Enum_ov003_02178910_0));
        short var56 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
        short var57 = *(short*)(arg0 + (0x1000 + 8 - Enum_ov003_02178910_0)) - var56;
        int var58 = ((int*)(arg0 + (0x1000 + 0x1c - Enum_ov003_02178910_0)))[var57];
        *(unsigned char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)) = var58;
        *(unsigned char*)(arg0 + (0x1000 + 0x44 - Enum_ov003_02178910_0)) = *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0));
        func_ov003_02177300((char*)arg0);
        func_ov003_02177410(arg0);
        func_ov003_02177550(arg0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        inline_ov003_02178910(arg0, *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)));
        *(unsigned char*)(arg0 + (0x1000 + 0x4d - Enum_ov003_02178910_0)) = 1;
        return;
    }

    if (var3 == 0xa) {
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = arg0 + (0x1000 + 8 - Enum_ov003_02178910_0);
        short var59 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
        short var60 = *(short*)(arg0 + (0x1000 + 8 - Enum_ov003_02178910_0)) - var59;
        int var61 = ((int*)(arg0 + (0x1000 + 0x1c - Enum_ov003_02178910_0)))[var60];
        *(unsigned char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)) = var61;

        if (*(short*)(arg0 + (0x1000 + 0 - Enum_ov003_02178910_0)) == *(short*)(*(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0))) &&
            *(signed char*)(arg0 + (0x1000 + 0x44 - Enum_ov003_02178910_0)) == *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0))) {
        } else {
            *(unsigned char*)(arg0 + (0x1000 + 0x44 - Enum_ov003_02178910_0)) = *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0));
            func_ov003_02177410(arg0);
            func_ov003_02177550(arg0);
            inline_ov003_02178910(arg0, *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)));
        }

        int var62 = func_ov003_021765b4(arg0);
        if (var62 != 0) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
            *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
            CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
            int var63 = GetEquipRestrictions_020dd4c4(*(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), *(void**)(arg0 + 8));
            if (var63 != 0) {
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x19;
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 9;
                *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                return;
            }
            void* var64 = func_ov003_02179cfc((char*)arg0, *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), *(void**)(arg0 + 8));
            int var65 = (*(unsigned int*)((char*)var64 + 8) << 0xd) >> 0x1f;
            if (var65 != 0) {
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x1e;
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 9;
                *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                return;
            }
            int var66 = func_ov003_0217839c(*(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), *(void**)(arg0 + 8));
            if (var66 != 0) {
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x2e;
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 0x32;
                return;
            }
            func_ov003_0217599c(arg0);
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 8;
            *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 0x1d;
            unsigned char var67 = 7;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = var67;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x1000;
            *(signed char*)(arg0 + (0x7b6 - Enum_ov003_02178910_0)) = var67 - 8;
            func_ov023_021ddf5c(arg0 + 0x3c);
            if (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) != 0) return;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) &= ~0x1000;
            *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 4;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
            return;
        }

        int var68 = func_ov003_021766e8(arg0);
        if (var68 == 0) return;
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
        func_ov003_02175cb0((char*)arg0, 0);
        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 9;
        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
        *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
        if (*(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) & 0x1000) {
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x23;
        }
        return;
    }

    if (var3 == 0xb) {
        int var69 = *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0));
        switch (var69) {
        case 1: *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0x11; break;
        case 2: *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0x12; break;
        case 3: *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0x13; break;
        case 4: *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)) = 0x14; break;
        default: break;
        }

        short var70 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
        *(short*)(arg0 + (0x1000 + 0xa - Enum_ov003_02178910_0)) = var70;
        *(short*)((char*)var2 + Enum_ov003_02178910_54) = *(short*)(arg0 + (0x1000 + 0xa - Enum_ov003_02178910_0));
        SetMenuLayoutWindowCursorMark_02081ea4(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)), 0);
        SetMenuLayoutWindowPalette_02080c68(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)), 0);
        func_ov003_02177820((char*)arg0);
        short var71 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
        short var72 = *(short*)(arg0 + (0x1000 + 0xa - Enum_ov003_02178910_0)) - var71;
        int var73 = ((int*)(arg0 + (0x1000 + 0x1c - Enum_ov003_02178910_0)))[var72];
        *(unsigned char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)) = var73;
        *(unsigned char*)(arg0 + (0x1000 + 0x44 - Enum_ov003_02178910_0)) = *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0));
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        return;
    }

    if (var3 == 0xc) {
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = arg0 + (0x1000 + 0xa - Enum_ov003_02178910_0);
        int var74 = func_ov003_021765b4(arg0);
        if (var74 != 0) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
            *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
            short var75 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var2, *(short*)(arg0 + (0xf00 + 0xfe - Enum_ov003_02178910_0)));
            short var76 = *(short*)(arg0 + (0x1000 + 0xa - Enum_ov003_02178910_0)) - var75;
            int var77 = ((int*)(arg0 + (0x1000 + 0x1c - Enum_ov003_02178910_0)))[var76];
            *(unsigned char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)) = var77;
            CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);

            struct Struct_0203d028_2* var78 = (Struct_0203d028_2*)GameState::GetInstance();
            struct Struct_0203d028_3* var79 = (Struct_0203d028_3*)((GameState*)var78)->GetPartyMemberByIndex(*(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)));
            if (var79 != 0) {
                unsigned char* var80 = func_02053c6c((unsigned char*)var79);
                if (var80 == 0) return;

                short var81, var82;
                for (var82 = 0, var81 = 0; var81 < 8; var81++) {
                    if (*(short*)(var80 + 0x400 + var81 * 2 + 0x54) <= 0) break;
                    var82++;
                }

                if (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) <= (8 - var82)) {
                    *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x17;
                    *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                    *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
                    int* var83 = *(int**)((char*)var79 + 0x130);
                    if (*var83 & 1) {
                        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x2d;
                    }
                } else {
                    *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x21;
                    *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
                    *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                    void* var84 = GetParty_02010828((GameState*)var78);
                    int var85 = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3*)var84, *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)));
                    if (var85 == 0x63) {
                        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x22;
                    } else {
                        int var86 = 0;
                        short var87;
                        for (var87 = 0; var87 < 8; var87++) {
                            if (*(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)) == *(short*)(var80 + 0x400 + var87 * 2 + 0x54)) {
                                var86 = 1;
                                break;
                            }
                        }
                        if (var86 == 0) {
                            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x16;
                        }
                    }
                }

                unsigned char var88[0x38];
                ((SafeAllocator*)var88)->ResetAllocatorPointer();
                InitItemTable_020de824(var88 + 0x14);
                ResetItemContext_0207cbe8((char*)var88);
                ResetItemContext_0207cbe8((char*)var88);
                *(void**)(var88 + 0x2c) = arg0 + (0x874 - Enum_ov003_02178910_0);
                AddItemToPartyMember_0207ccf0(var88, *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)), *(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)),
                    *(signed char*)(arg0 + (0x1000 + 0x43 - Enum_ov003_02178910_0)), 1, 1, 0);
                *(unsigned char*)(arg0 + (0x1000 + 0x4f - Enum_ov003_02178910_0)) = 0;
                return;
            }

            CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x18;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
            void* var89 = GetParty_02010828((GameState*)var78);
            int var90 = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3*)var89, *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)));
            if (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) > (0x63 - var90)) {
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x37;
            }
            func_ov003_02175cb0((char*)arg0, 1);
            return;
        }

        int var91 = func_ov003_021766e8(arg0);
        if (var91 == 0) return;
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(arg0 + (0x88c - Enum_ov003_02178910_0)));
        *(void**)(arg0 + (0xff8 - Enum_ov003_02178910_0)) = 0;
        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x18;
        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
        *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
        void* var92 = GetParty_02010828((GameState*)var0);
        int var93 = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3*)var92, *(short*)(arg0 + (0x1000 + 0x3a - Enum_ov003_02178910_0)));
        if (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) > (0x63 - var93)) {
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x37;
        }
        func_ov003_02175cb0((char*)arg0, 1);
        return;
    }

    if (var3 == 0x32) {
        func_ov003_02176468(arg0);
        (*(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)))++;
        return;
    }

    if (var3 == 0x33) {
        int var94 = func_ov003_021764f4(arg0);
        if (var94 != -1) {
            if (var94 != 1) return;

            int var95 = *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0));
            if (var95 == 1) {
                func_ov003_0217599c(arg0);
                func_ov003_02175cb0((char*)arg0, 0);
                *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 8;
                *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 4;
                *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
                *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
                return;
            }

            func_ov003_0217599c(arg0);
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 8;
            *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 0x1d;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 7;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x1000;
            if (*(unsigned char*)(arg0 + (0x1000 + 0x3c - Enum_ov003_02178910_0)) != 0) return;

            *(unsigned char*)(arg0 + (0x1000 + 0x4f - Enum_ov003_02178910_0)) = 0;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) &= ~0x1000;
            *(short*)(arg0 + (0x1000 + 0x38 - Enum_ov003_02178910_0)) = 4;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
            return;
        }

        int var96 = *(int*)(arg0 + (0x1000 + 0x30 - Enum_ov003_02178910_0));
        if (var96 == 1) {
            func_ov003_02175cb0((char*)arg0, 0);
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 9;
            *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
            *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
            return;
        }
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var2, 0);
        func_ov003_02175cb0((char*)arg0, 0);
        *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 9;
        *(unsigned char*)(arg0 + (0x1000 + 0x3f - Enum_ov003_02178910_0)) = 1;
        *(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) |= 0x20;
        if (*(unsigned short*)(arg0 + (0x1000 + 0x46 - Enum_ov003_02178910_0)) & 0x1000) {
            *(short*)(arg0 + (0x1000 + 0x36 - Enum_ov003_02178910_0)) = 0x23;
        }
        return;
    }
}
