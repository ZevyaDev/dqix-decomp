#include "Input/Input.h"
#include "Resource/StringList.h"
#include "std_library_functions.h"

#if defined(jpn)
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"

struct KeyMenuCursor_0205bef8;
struct MenuCursor_0205ba68;
struct MenuCursor_0205bb84;
struct MenuCursor_0205bacc;
struct SoundEffectManager_02108760;
extern "C" void InitKeyMenuCursor_0205bef8(KeyMenuCursor_0205bef8*);
extern "C" void SetMenuCursorGrid_0205ba68(MenuCursor_0205ba68*, int, int, int);
extern "C" void SetMenuCursorItemCount_0205bacc(MenuCursor_0205bacc*, int);
extern "C" int GetMenuCursorItemCount_0205bafc(void*);
extern "C" int GetMenuCursorIndex_0205bb84(MenuCursor_0205bb84*);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" int func_ov009_0218a8b4(CompanionCreationMenu_ov009_021842a0*, int, int);
extern "C" int func_ov009_0218aab0(CompanionCreationMenu_ov009_021842a0*, unsigned char);
extern "C" void func_ov009_0218ad0c(void*);
extern "C" void func_ov009_0218b200(CompanionCreationMenu_ov009_021842a0*, int);
extern "C" void func_ov009_0218b850(CompanionCreationMenu_ov009_021842a0*);
extern "C" void SetMenuCursorIndex_0205bb04(KeyMenuCursor_ov009_02188c2c*, int);
extern "C" int UpdateKeyMenuCursor_0205bf58(KeyMenuCursor_ov009_02188c2c*, unsigned int);
extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0*);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0*, int);
extern "C" void ApplyCompanionCreationPick_ov009_02188944(CompanionCreationMenu_ov009_021842a0*, int);
extern "C" int GetCompanionCreationPickItemOffset_ov009_02188b14(CompanionCreationMenu_ov009_021842a0*, int, int);

struct Struct_ov009_02187b34 {
    short equippedItems_0_[10];
    unsigned char gender_14_0_ : 1;
    unsigned char skinColor_14_1_ : 3;
    unsigned char eyeColor_14_4_ : 4;
    unsigned char hairColor_15_0_ : 4;
    unsigned char unknown_15_4_ : 4;
    short unknown_16_, widthScale_18_, heightScale_1a_;
};
struct Struct_ov005_0215840c_2 { char unknown_0_[0x488]; Struct_ov009_02187b34 appearance_488_; };
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;

#define RESET_NAVIGATION(columns, rows, total, selected) \
    KeyMenuCursor_ov009_02188c2c* navigation = &menu->keyCursor_bec_; \
    InitKeyMenuCursor_0205bef8((KeyMenuCursor_0205bef8*)navigation); \
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)navigation, columns, rows, 1); \
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)navigation, total); \
    navigation->pageCount_4_ = 1; \
    SetMenuCursorIndex_0205bb04(navigation, selected); \
    navigation->hasRowWrap_3d_ = 0

#define TAB_CURSOR(selected) \
    menu->cursorX_c4c_ = ((selected) << 4) + 0x78; \
    menu->cursorY_c4e_ = 8; \
    menu->cursorWidth_c50_ = 16; \
    menu->cursorHeight_c52_ = 16

static inline unsigned char inline_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* arg0) { return arg0->skinColors_daa_[arg0->gender_da3_]; }
static inline unsigned char inline_ov009_02188ee8_2(CompanionCreationMenu_ov009_021842a0* arg0) { return arg0->eyeColors_da8_[arg0->gender_da3_]; }
static inline unsigned char inline_ov009_02188ee8_3(CompanionCreationMenu_ov009_021842a0* arg0) { return arg0->hairColors_dae_[arg0->gender_da3_]; }

extern "C" ARM int UpdateCompanionCreationInput_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* menu)
{
    menu->flags_d9c_ &= ~0x20;
    menu->flags_d9c_ &= ~0x40;
    int choice = -1;
    int pickIndex = -1;
    int touchX, touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    int isTouched = 0;
    if (g_touchInput.pressed_) {
        isTouched = 1;
        pickIndex = func_ov009_0218a8b4(menu, touchX, touchY);
        menu->touchTarget_d8c_ = pickIndex;
        if ((unsigned int)(pickIndex + 3) <= 1) {
            if (pickIndex == -2) menu->flags_d9c_ |= 0x20;
            else if (pickIndex == -3) menu->flags_d9c_ |= 0x40;
            choice = pickIndex;
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        } else if (pickIndex >= 101 && pickIndex <= 108) {
            choice = pickIndex;
            if (pickIndex - 100 <= menu->furthestSteps_da0_[menu->gender_da3_] && pickIndex - 100 != menu->step_c58_)
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        } else if (pickIndex >= 0) {
            SetMenuCursorIndex_0205bb04(&menu->keyCursor_bec_, pickIndex);
            if (menu->step_c58_ == 8) {
                func_ov009_0218aab0(menu, (unsigned char)pickIndex);
                if (menu->flags_d9c_ & 0x200000) {
                    menu->flags_d9c_ &= ~0x200000;
                    choice = -2;
                }
                menu->flags_d9c_ |= 0x100;
            }
            menu->pickX_c54_ = menu->cursorX_c4c_;
            menu->pickY_c56_ = menu->cursorY_c4e_;
        }
    } else if (g_touchInput.isRepeatValid_ && g_touchInput.currentReading_.isHeld) isTouched = 1;
    else if (g_touchInput.released_) isTouched = 1;
    if (!isTouched) {
        unsigned int ticks = GameState::GetInstance()->GetTickCount();
        if (!ticks) ticks = 1;
        int previousRow = menu->keyCursor_bec_.row_1c_;
        if (UpdateKeyMenuCursor_0205bf58(&menu->keyCursor_bec_, ticks))
            pickIndex = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->keyCursor_bec_);
        if (menu->step_c58_ == 8) {
            int rowCount = menu->keyCursor_bec_.rowCount_c_;
            int itemCount = GetMenuCursorItemCount_0205bafc(&menu->keyCursor_bec_);
            if (rowCount == 1 && itemCount == 8) {
                if (pickIndex >= menu->furthestSteps_da0_[menu->gender_da3_]) {
                    SetMenuCursorIndex_0205bb04(&menu->keyCursor_bec_, menu->furthestSteps_da0_[menu->gender_da3_] - 1);
                    pickIndex = menu->furthestSteps_da0_[menu->gender_da3_] - 1;
                }
                if (g_keyManager.TestKeysPressed(0x80)) {
                    RESET_NAVIGATION(11, 6, 66, menu->nameKeyIndex_d8c_);
                    SetMenuCursorIndex_0205bb04(&menu->keyCursor_bec_, menu->keyCursor_bec_.column_18_);
                    menu->nameKeyIndex_d8c_ = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->keyCursor_bec_);
                    menu->flags_d9c_ |= 0x2000;
                    SetCursorRectToItem_ov009_02188e70(menu, GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->keyCursor_bec_));
                    return -1;
                }
                if (pickIndex >= 0) { TAB_CURSOR(pickIndex); }
                if (g_keyManager.TestKeysPressed(1)) {
                    choice = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->keyCursor_bec_) + 101;
                    if (choice - 100 <= menu->furthestSteps_da0_[menu->gender_da3_] && choice - 100 != menu->step_c58_)
                        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
                } else if (g_keyManager.TestKeysPressed(2)) {
                    if (memcmp(menu->names_d74_[menu->gender_da3_], (const void*)((int)((StringList*)(&menu->stringList_e0_))->GetString(0x4272)), 10) == 0)
                        choice = -3;
                    else {
                        func_ov009_0218b200(menu, 0);
                        menu->flags_d9c_ |= 0x8100;
                    }
                }
                return choice;
            } else if (rowCount == 6) {
                if (g_keyManager.TestKeysPressed(0x40) && previousRow == 0) {
                    RESET_NAVIGATION(8, 1, 8, menu->step_c58_ - 1);
                    navigation->hasColumnWrap_3c_ = 0;
                    TAB_CURSOR(menu->step_c58_ - 1);
                    menu->flags_d9c_ |= 0x2000;
                    return -1;
                }
                if (g_keyManager.TestKeysPressed(8)) {
                    func_ov009_0218ad0c(menu);
                } else if (g_keyManager.TestKeysPressed(4)) {
                    func_ov009_0218b850(menu);
                    menu->flags_d9c_ |= 0x8100;
                } else if (g_keyManager.TestKeysPressed(1)) {
                    if (func_ov009_0218aab0(menu, menu->nameKeyIndex_d8c_) && menu->nameLengths_d8a_[menu->gender_da3_] == 5) {
                        pickIndex = 65;
                        SetMenuCursorIndex_0205bb04(&menu->keyCursor_bec_, pickIndex);
                    }
                    if (!(menu->flags_d9c_ & 0x200000)) menu->flags_d9c_ |= 0xa100;
                    else {
                        func_ov009_0218ad0c(menu);
                        menu->flags_d9c_ &= ~0x200000;
                    }
                } else if (g_keyManager.TestKeysPressed(2)) {
                    if (memcmp(menu->names_d74_[menu->gender_da3_], (const void*)((int)((StringList*)(&menu->stringList_e0_))->GetString(0x4272)), 10) == 0)
                        choice = -3;
                    else {
                        func_ov009_0218b200(menu, 0);
                        menu->flags_d9c_ |= 0x8100;
                    }
                }
            }
        } else if (menu->step_c58_ != 8) {
            int cursorRowCount = menu->keyCursor_bec_.rowCount_c_;
            int cursorItemCount = GetMenuCursorItemCount_0205bafc(&menu->keyCursor_bec_);
            if (cursorRowCount == 1 && cursorItemCount == 8) {
                if (pickIndex >= menu->furthestSteps_da0_[menu->gender_da3_]) {
                    SetMenuCursorIndex_0205bb04(&menu->keyCursor_bec_, menu->furthestSteps_da0_[menu->gender_da3_] - 1);
                    pickIndex = menu->furthestSteps_da0_[menu->gender_da3_] - 1;
                }
                if (g_keyManager.TestKeysPressed(0x80)) {
                    ConfigureStepCursor_ov009_02188c2c(menu);
                    menu->flags_d9c_ |= 0x2000;
                    SetCursorRectToItem_ov009_02188e70(menu, GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->keyCursor_bec_));
                    return -1;
                }
                if (pickIndex >= 0) { TAB_CURSOR(pickIndex); }
                if (g_keyManager.TestKeysPressed(1)) {
                    choice = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->keyCursor_bec_) + 101;
                    if (choice - 100 <= menu->furthestSteps_da0_[menu->gender_da3_] && choice - 100 != menu->step_c58_)
                        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
                } else if (g_keyManager.TestKeysPressed(2)) choice = -3;
                return choice;
            }
            if (g_keyManager.TestKeysPressed(0x40) && previousRow == 0) {
                RESET_NAVIGATION(8, 1, 8, menu->step_c58_ - 1);
                navigation->hasColumnWrap_3c_ = 0;
                TAB_CURSOR(menu->step_c58_ - 1);
                menu->flags_d9c_ |= 0x2000;
                return -1;
            }
            if (g_keyManager.TestKeysPressed(1)) {
                choice = -2;
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            } else if (g_keyManager.TestKeysPressed(2)) choice = -3;
        }
    }
    menu->flags_d9c_ &= ~0x10;
    if (pickIndex >= 0 && !(pickIndex >= 101 && pickIndex <= 108)) {
        switch (menu->step_c58_) {
        case 1: if (menu->gender_da3_ != pickIndex) menu->flags_d9c_ |= 0x10; menu->gender_da3_ = pickIndex; break;
        case 2: if (menu->bodyTypes_da4_[menu->gender_da3_] != pickIndex) menu->flags_d9c_ |= 0x10; menu->bodyTypes_da4_[menu->gender_da3_] = pickIndex; break;
        case 3: if (menu->hairstyles_dac_[menu->gender_da3_] != pickIndex) menu->flags_d9c_ |= 0x10; menu->hairstyles_dac_[menu->gender_da3_] = pickIndex; break;
        case 4: if (menu->hairColors_dae_[menu->gender_da3_] != pickIndex) menu->flags_d9c_ |= 0x10; menu->hairColors_dae_[menu->gender_da3_] = pickIndex; break;
        case 5: if (menu->faces_da6_[menu->gender_da3_] != pickIndex) menu->flags_d9c_ |= 0x10; menu->faces_da6_[menu->gender_da3_] = pickIndex; break;
        case 6: if (menu->skinColors_daa_[menu->gender_da3_] != pickIndex) menu->flags_d9c_ |= 0x10; menu->skinColors_daa_[menu->gender_da3_] = pickIndex; break;
        case 7: if (menu->eyeColors_da8_[menu->gender_da3_] != pickIndex) menu->flags_d9c_ |= 0x10; menu->eyeColors_da8_[menu->gender_da3_] = pickIndex; break;
        case 8: if (menu->nameKeyIndex_d8c_ != pickIndex) menu->flags_d9c_ |= 0x10; menu->nameKeyIndex_d8c_ = pickIndex; break;
        }
    }
    if (menu->flags_d9c_ & 0x10) {
        if (menu->step_c58_ != 8 || !isTouched) PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 2, 0);
        ApplyCompanionCreationPick_ov009_02188944(menu, pickIndex);
        if (menu->step_c58_ == 1) {
            Struct_ov009_02187b34* appearance = &((Struct_ov005_0215840c_2*)menu->pMemberData_d88_)->appearance_488_;
            menu->flags_d9c_ |= 0x60000;
            unsigned char skinColor = inline_ov009_02188ee8(menu);
            appearance->skinColor_14_1_ = skinColor;
            unsigned char eyeColor = inline_ov009_02188ee8_2(menu);
            appearance->eyeColor_14_4_ = eyeColor;
            unsigned char hairColor = inline_ov009_02188ee8_3(menu);
            appearance->hairColor_15_0_ = hairColor;
            appearance->equippedItems_0_[2] = GetCompanionCreationPickItemOffset_ov009_02188b14(menu, 5, menu->faces_da6_[menu->gender_da3_]) + 0x233c;
            appearance->equippedItems_0_[3] = GetCompanionCreationPickItemOffset_ov009_02188b14(menu, 3, menu->hairstyles_dac_[menu->gender_da3_]) + 0x2328;
        }
        if (!isTouched) SetCursorRectToItem_ov009_02188e70(menu, pickIndex);
        menu->flags_d9c_ |= 0x6100;
    }
    return choice;
}
#undef RESET_NAVIGATION
#undef TAB_CURSOR

#else
#include <globaldefs.h>
#include <GameState/GameState.h>

struct KeyMenuCursor_0205bef8;
struct MenuCursor_0205ba68;
struct MenuCursor_0205bb84;
struct MenuCursor_0205bacc;
struct SoundEffectManager_02108760;
extern "C" void InitKeyMenuCursor_0205bef8(KeyMenuCursor_0205bef8*);
extern "C" void SetMenuCursorGrid_0205ba68(MenuCursor_0205ba68*, int, int, int);
extern "C" void SetMenuCursorItemCount_0205bacc(MenuCursor_0205bacc*, int);
extern "C" int GetMenuCursorItemCount_0205bafc(void*);
extern "C" int GetMenuCursorIndex_0205bb84(MenuCursor_0205bb84*);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);

struct Struct_02000c9c_93 {
    char unknown_0_[0x24];
    unsigned short unknown_24_;
    char unknown_26_[0x2e];
    unsigned char unknown_54_;
    unsigned char unknown_55_;
    char unknown_56_[9];
    unsigned char unknown_5f_;
};
struct Struct_ov009_02188ee8 {
    int unknown_0_, pageCount_4_, unknown_8_, rowCount_c_, unknown_10_, unknown_14_, unknown_18_, row_1c_;
    char unknown_20_[0x18];
    unsigned short unknown_38_;
    char unknown_3a_[2];
    unsigned char hasColumnWrap_3c_, hasRowWrap_3d_;
    char unknown_3e_[2];
};
struct Struct_ov009_02188ee8_2 { void* pSelectedKey_0_; char unknown_4_[0x14]; int repeatTimer_18_; unsigned short repeatedKey_1c_; };
struct Struct_ov009_02187b34 {
    short equippedItems_0_[10];
    unsigned char gender_14_0_ : 1;
    unsigned char skinColor_14_1_ : 3;
    unsigned char eyeColor_14_4_ : 4;
    unsigned char hairColor_15_0_ : 4;
    unsigned char unknown_15_4_ : 4;
    short unknown_16_, widthScale_18_, heightScale_1a_;
};
struct Struct_ov005_0215840c_2 { char unknown_0_[0x488]; Struct_ov009_02187b34 appearance_488_; };
struct Struct_ov009_02188ee8_3 { char unknown_0_[0x800]; Struct_ov009_02188ee8 keyCursor_800_; };
struct Struct_ov009_021842a0_2 {
    char unknown_0_[0xbc];
    void* unknown_bc_;
    Struct_ov009_02188ee8_2* pKeyboard_c0_;
    char unknown_c4_[0x3ec - 0xc4];
    Struct_ov009_02188ee8_3 unknown_3ec_;
    char unknown_c2c_[0x20];
    short cursorX_c4c_, cursorY_c4e_, cursorWidth_c50_, cursorHeight_c52_, pickX_c54_, pickY_c56_;
    signed char step_c58_;
    char unknown_c59_[0xd88 - 0xc59];
    Struct_ov005_0215840c_2* pMemberData_d88_;
    int unknown_d8c_;
    char unknown_d90_[0xc];
    unsigned int flags_d9c_;
    signed char unknown_da0_[3];
    unsigned char gender_da3_;
    unsigned char unknown_da4_[2], faces_da6_[2], eyeColors_da8_[2], skinColors_daa_[2], hairstyles_dac_[2], hairColors_dae_[2];
    char unknown_db0_[5];
    unsigned char keyboardEvent_db5_;
};
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" int func_ov009_02189854(Struct_ov009_021842a0_2*, int, int);
extern "C" void SetMenuCursorIndex_0205bb04(Struct_ov009_02188ee8*, int);
extern "C" int UpdateKeyMenuCursor_0205bf58(Struct_ov009_02188ee8*, unsigned int);
extern "C" void ConfigureStepCursor_ov009_02188c2c(Struct_ov009_021842a0_2*);
extern "C" void SetCursorRectToItem_ov009_02188e70(Struct_ov009_021842a0_2*, int);
extern "C" void ApplyCompanionCreationPick_ov009_02188944(Struct_ov009_021842a0_2*, int);
extern "C" int GetCompanionCreationPickItemOffset_ov009_02188b14(Struct_ov009_021842a0_2*, int, int);

#define RESET_NAVIGATION(columns, rows, total, selected) \
    Struct_ov009_02188ee8_3* controls = &menu->unknown_3ec_; \
    InitKeyMenuCursor_0205bef8((KeyMenuCursor_0205bef8*)&controls->keyCursor_800_); \
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&controls->keyCursor_800_, columns, rows, 1); \
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)&controls->keyCursor_800_, total); \
    controls->keyCursor_800_.pageCount_4_ = 1; \
    SetMenuCursorIndex_0205bb04(&controls->keyCursor_800_, selected); \
    controls->keyCursor_800_.hasRowWrap_3d_ = 0

#define TAB_CURSOR(selected) \
    menu->cursorX_c4c_ = ((selected) << 4) + 0x78; \
    menu->cursorY_c4e_ = 8; \
    menu->cursorWidth_c50_ = 16; \
    menu->cursorHeight_c52_ = 16

static inline unsigned char inline_ov009_02188ee8(Struct_ov009_021842a0_2* arg0) { return arg0->skinColors_daa_[arg0->gender_da3_]; }
static inline unsigned char inline_ov009_02188ee8_2(Struct_ov009_021842a0_2* arg0) { return arg0->eyeColors_da8_[arg0->gender_da3_]; }
static inline unsigned char inline_ov009_02188ee8_3(Struct_ov009_021842a0_2* arg0) { return arg0->hairColors_dae_[arg0->gender_da3_]; }

// USA: UpdateCompanionCreationInput_ov009_02188ee8
extern "C" ARM int UpdateCompanionCreationInput_ov009_02188ee8(Struct_ov009_021842a0_2* menu) {
    menu->flags_d9c_ &= ~0x60;
    int choice = -1;
    int pickIndex = -1;
    int touchX, touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    int isTouched = 0;
    if (g_touchInput.pressed_) {
        isTouched = 1;
        pickIndex = func_ov009_02189854(menu, touchX, touchY);
        menu->unknown_d8c_ = pickIndex;
        if ((unsigned int)(pickIndex + 3) <= 1) {
            if (pickIndex == -2) menu->flags_d9c_ |= 0x20;
            else if (pickIndex == -3) menu->flags_d9c_ |= 0x40;
            choice = pickIndex;
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        } else if (pickIndex >= 101 && pickIndex <= 108) {
            choice = pickIndex;
            if (pickIndex - 100 <= menu->unknown_da0_[menu->gender_da3_] && pickIndex - 100 != menu->step_c58_)
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        } else if (pickIndex >= 0) {
            SetMenuCursorIndex_0205bb04(&menu->unknown_3ec_.keyCursor_800_, pickIndex);
            if (menu->step_c58_ == 8) {
                if (menu->flags_d9c_ & 0x200000) {
                    menu->flags_d9c_ &= ~0x200000;
                    choice = -2;
                }
                menu->flags_d9c_ |= 0x100;
            }
            menu->pickX_c54_ = menu->cursorX_c4c_;
            menu->pickY_c56_ = menu->cursorY_c4e_;
        }
    } else if (g_touchInput.isRepeatValid_ && g_touchInput.currentReading_.isHeld) isTouched = 1;
    else if (g_touchInput.released_) isTouched = 1;
    if (!isTouched) {
        unsigned int ticks = GameState::GetInstance()->GetTickCount();
        if (!ticks) ticks = 1;
        int previousRow = menu->unknown_3ec_.keyCursor_800_.row_1c_;
        if (UpdateKeyMenuCursor_0205bf58(&menu->unknown_3ec_.keyCursor_800_, ticks)) pickIndex = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->unknown_3ec_.keyCursor_800_);
        if (menu->step_c58_ == 8) {
            int rowCount = menu->unknown_3ec_.keyCursor_800_.rowCount_c_;
            int itemCount = GetMenuCursorItemCount_0205bafc(&menu->unknown_3ec_.keyCursor_800_);
            if (rowCount == 1 && itemCount == 8) {
                if (pickIndex >= menu->unknown_da0_[menu->gender_da3_]) {
                    SetMenuCursorIndex_0205bb04(&menu->unknown_3ec_.keyCursor_800_, menu->unknown_da0_[menu->gender_da3_] - 1);
                    pickIndex = menu->unknown_da0_[menu->gender_da3_] - 1;
                }
                if (g_keyManager.TestKeysPressed(0x80)) {
                    RESET_NAVIGATION(11, 6, 66, 0);
                    menu->flags_d9c_ |= 0x2000;
                    if (menu->unknown_bc_) menu->pKeyboard_c0_->pSelectedKey_0_ = menu->unknown_bc_;
                    menu->pKeyboard_c0_->repeatTimer_18_ = 0;
                    menu->pKeyboard_c0_->repeatedKey_1c_ = 0;
                    return -1;
                }
                if (pickIndex >= 0) { TAB_CURSOR(pickIndex); }
                if (g_keyManager.TestKeysPressed(1)) {
                    choice = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->unknown_3ec_.keyCursor_800_) + 101;
                    if (choice - 100 <= menu->unknown_da0_[menu->gender_da3_] && choice - 100 != menu->step_c58_)
                        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
                }
                return choice;
            }
            if (!menu->keyboardEvent_db5_ && g_keyManager.TestKeysPressed(0x40)) {
                menu->unknown_bc_ = menu->pKeyboard_c0_->pSelectedKey_0_;
                menu->pKeyboard_c0_->pSelectedKey_0_ = 0;
                RESET_NAVIGATION(8, 1, 8, menu->step_c58_ - 1);
                controls->keyCursor_800_.hasColumnWrap_3c_ = 0;
                TAB_CURSOR(menu->step_c58_ - 1);
            }
        } else if (menu->step_c58_ != 8) {
            int cursorRowCount = menu->unknown_3ec_.keyCursor_800_.rowCount_c_;
            int cursorItemCount = GetMenuCursorItemCount_0205bafc(&menu->unknown_3ec_.keyCursor_800_);
            if (cursorRowCount == 1 && cursorItemCount == 8) {
                if (pickIndex >= menu->unknown_da0_[menu->gender_da3_]) {
                    SetMenuCursorIndex_0205bb04(&menu->unknown_3ec_.keyCursor_800_, menu->unknown_da0_[menu->gender_da3_] - 1);
                    pickIndex = menu->unknown_da0_[menu->gender_da3_] - 1;
                }
                if (g_keyManager.TestKeysPressed(0x80)) {
                    ConfigureStepCursor_ov009_02188c2c(menu);
                    menu->flags_d9c_ |= 0x2000;
                    SetCursorRectToItem_ov009_02188e70(menu, GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->unknown_3ec_.keyCursor_800_));
                    return -1;
                }
                if (pickIndex >= 0) { TAB_CURSOR(pickIndex); }
                if (g_keyManager.TestKeysPressed(1)) {
                    choice = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&menu->unknown_3ec_.keyCursor_800_) + 101;
                    if (choice - 100 <= menu->unknown_da0_[menu->gender_da3_] && choice - 100 != menu->step_c58_)
                        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
                } else if (g_keyManager.TestKeysPressed(2)) choice = -3;
                if (choice == 108) SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&menu->unknown_3ec_.keyCursor_800_, 11, 6, 0);
                return choice;
            }
            if (g_keyManager.TestKeysPressed(0x40) && previousRow == 0) {
                RESET_NAVIGATION(8, 1, 8, menu->step_c58_ - 1);
                controls->keyCursor_800_.hasColumnWrap_3c_ = 0;
                TAB_CURSOR(menu->step_c58_ - 1);
                menu->flags_d9c_ |= 0x2000;
                return -1;
            }
            if (g_keyManager.TestKeysPressed(1)) {
                choice = -2;
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            } else if (g_keyManager.TestKeysPressed(2)) choice = -3;
        }
    }
    menu->flags_d9c_ &= ~0x10;
    if (pickIndex >= 0 && !(pickIndex >= 101 && pickIndex <= 108)) {
        unsigned char* selectedGender = &menu->gender_da3_;
        switch (menu->step_c58_) {
        case 8: break;
        case 1: { if (*selectedGender != pickIndex) menu->flags_d9c_ |= 0x10; *selectedGender = pickIndex; break; }
        case 2: { unsigned char* bodyTypes = menu->unknown_da4_; int bodyTypeGender = menu->gender_da3_; unsigned char previousBodyType = bodyTypes[bodyTypeGender]; if (previousBodyType != pickIndex) menu->flags_d9c_ |= 0x10; bodyTypes[bodyTypeGender] = pickIndex; break; }
        case 3: { unsigned char* hairstyles = menu->hairstyles_dac_; int hairstyleGender = menu->gender_da3_; unsigned char previousHairstyle = hairstyles[hairstyleGender]; if (previousHairstyle != pickIndex) menu->flags_d9c_ |= 0x10; hairstyles[hairstyleGender] = pickIndex; break; }
        case 4: { unsigned char* hairColors = menu->hairColors_dae_; int hairColorGender = menu->gender_da3_; unsigned char previousHairColor = hairColors[hairColorGender]; if (previousHairColor != pickIndex) menu->flags_d9c_ |= 0x10; hairColors[hairColorGender] = pickIndex; break; }
        case 5: { unsigned char* faces = menu->faces_da6_; int faceGender = menu->gender_da3_; unsigned char previousFace = faces[faceGender]; if (previousFace != pickIndex) menu->flags_d9c_ |= 0x10; faces[faceGender] = pickIndex; break; }
        case 6: { unsigned char* skinColors = menu->skinColors_daa_; int skinColorGender = menu->gender_da3_; unsigned char previousSkinColor = skinColors[skinColorGender]; if (previousSkinColor != pickIndex) menu->flags_d9c_ |= 0x10; skinColors[skinColorGender] = pickIndex; break; }
        case 7: { unsigned char* eyeColors = menu->eyeColors_da8_; int eyeColorGender = menu->gender_da3_; unsigned char previousEyeColor = eyeColors[eyeColorGender]; if (previousEyeColor != pickIndex) menu->flags_d9c_ |= 0x10; eyeColors[eyeColorGender] = pickIndex; break; }
        }
    }
    if (menu->flags_d9c_ & 0x10) {
        if (menu->step_c58_ != 8 || !isTouched) PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 2, 0);
        ApplyCompanionCreationPick_ov009_02188944(menu, pickIndex);
        if (menu->step_c58_ == 1) {
            Struct_ov009_02187b34* appearance = &menu->pMemberData_d88_->appearance_488_;
            menu->flags_d9c_ |= 0x60000;
            unsigned char skinColor = inline_ov009_02188ee8(menu);
            appearance->skinColor_14_1_ = skinColor;
            unsigned char eyeColor = inline_ov009_02188ee8_2(menu);
            appearance->eyeColor_14_4_ = eyeColor;
            unsigned char hairColor = inline_ov009_02188ee8_3(menu);
            appearance->hairColor_15_0_ = hairColor;
            appearance->equippedItems_0_[2] = GetCompanionCreationPickItemOffset_ov009_02188b14(menu, 5, menu->faces_da6_[menu->gender_da3_]) + 0x233c;
            appearance->equippedItems_0_[3] = GetCompanionCreationPickItemOffset_ov009_02188b14(menu, 3, menu->hairstyles_dac_[menu->gender_da3_]) + 0x2328;
        }
        if (!isTouched) SetCursorRectToItem_ov009_02188e70(menu, pickIndex);
        menu->flags_d9c_ |= 0x6100;
    }
    if (choice == 108 && choice - 100 <= menu->unknown_da0_[menu->gender_da3_] && choice - 100 != menu->step_c58_)
        SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)&menu->unknown_3ec_.keyCursor_800_, 11, 6, 0);
    return choice;
}

#endif
