#include <globaldefs.h>
#include "Input/Input.h"
#if defined(jpn)
#define REGION_MEMBER_SHORT_OFFSET 0x2a
#define REGION_MENU_LEADING_SIZE 0x20
#else
#define REGION_MEMBER_SHORT_OFFSET 0x36
#define REGION_MENU_LEADING_SIZE 0x2c
#endif

struct Struct_ov014_02184f78 {
    Struct_ov014_02184f78* pNextItem_0_;
};

struct Struct_ov000_0217ab8c {
    char unknown_0_[REGION_MENU_LEADING_SIZE];
    void* unknown_2c_;
    char unknown_30_[6];
    short cursorTextId_36_;
    unsigned char unknown_38_;
    char unknown_39_;
    unsigned char unknown_3a_;
    char unknown_3b_[5];
};

struct Struct_020974b0 {
    char unknown_0_[0x10];
};

struct Struct_ov014_02186bc8 {
    char unknown_0_[0xa4];
    Struct_020974b0 monsterList_a4_;
    void* pAllocators_b4_;
    Struct_ov014_02184f78* pFirstListItem_b8_;
    Struct_ov014_02184f78* pPageFirstItem_bc_;
    Struct_ov000_0217ab8c* pMenuLayout_c0_;
    void* pBGLayers_c4_;
    void* pTextWindows_c8_;
    void* pCharacterData_cc_;
    short* pCursorTextId_d0_;
    void* pMetatiles_d4_;
    void* pSpriteList_d8_;
    void* pMonsterListEntries_dc_;
    char stringList_e0_[0x18];
    char spriteSet_f8_[0x54];
    char keyRepeat_14c_[0xc];
    unsigned short key_158_;
    unsigned char keyEvent_15a_;
    char unknown_15b_;
    int unknown_15c_;
    int cursorResult_160_;
    int ticks_164_;
    int loadTaskId_168_;
    int bgLoadTaskId_16c_;
    short activeWindowId_170_;
    short mainMenuCursorTextId_172_;
    short familyCursorTextId_174_;
    short nameCursorTextId_176_;
    short previousCursorTextId_178_;
    unsigned char state_17a_;
    unsigned char stateStep_17b_;
    unsigned char bgLoadStep_17c_;
    signed char family_17d_;
    unsigned char flags_17e_;
    bool unknown_17f_;
    short totalMonsterCount_180_;
    short unknown_182_[8];
};

struct MenuLayout_0207fdcc_2;
struct SoundEffectManager_02108760;
struct KeyRepeat_02081f20_2;

extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void ResetKeyRepeat_0208203c(KeyRepeat_02081f20_2*);
extern "C" void CloseMenuLayoutWindow_0207fdcc(MenuLayout_0207fdcc_2*, int);
extern "C" int IsDefeatedMonsterListCancelPressed_ov014_02186ff0(char*);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);

extern "C" {
Struct_ov014_02184f78* FilterAndSortMonsterList_020974b0(Struct_020974b0* monsterList, int family, int, bool isSortedByName, int, short* outItemCount);
void OpenDefeatedMonsterListHeaderWindow_ov014_02188330(Struct_ov014_02186bc8* defeatedMonsterList);
void OpenMenuLayoutWindow_020813ec(Struct_ov000_0217ab8c* menuLayout, short windowId);
bool IsDefeatedMonsterListConfirmPressed_ov014_02186f10(Struct_ov014_02186bc8* defeatedMonsterList);
}

extern char gSoundEffectManager_02108760[];

// USA: UpdateDefeatedMonsterListMainMenu_ov014_02187c04
extern "C" ARM void UpdateDefeatedMonsterListMainMenu_ov014_02187c04(Struct_ov014_02186bc8* defeatedMonsterList)
{
    if (defeatedMonsterList->stateStep_17b_ == 0)
    {
        if (!(defeatedMonsterList->flags_17e_ & 0x10))
        {
            short itemCount = 0;
            defeatedMonsterList->pFirstListItem_b8_ = FilterAndSortMonsterList_020974b0(&defeatedMonsterList->monsterList_a4_, defeatedMonsterList->family_17d_, -1, (defeatedMonsterList->flags_17e_ & 8) != 0, 0x10, &itemCount);
            defeatedMonsterList->pPageFirstItem_bc_ = defeatedMonsterList->pFirstListItem_b8_;
            OpenDefeatedMonsterListHeaderWindow_ov014_02188330(defeatedMonsterList);
            defeatedMonsterList->activeWindowId_170_ = 1;
            if (defeatedMonsterList->mainMenuCursorTextId_172_ < 0)
                defeatedMonsterList->mainMenuCursorTextId_172_ = GetMenuLayoutWindowFirstSelectableTextId_02080468(defeatedMonsterList->pMenuLayout_c0_, defeatedMonsterList->activeWindowId_170_);
            defeatedMonsterList->pMenuLayout_c0_->cursorTextId_36_ = defeatedMonsterList->mainMenuCursorTextId_172_;
            OpenMenuLayoutWindow_020813ec(defeatedMonsterList->pMenuLayout_c0_, defeatedMonsterList->activeWindowId_170_);
            ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)defeatedMonsterList->keyRepeat_14c_);
            defeatedMonsterList->pCursorTextId_d0_ = NULL;
            defeatedMonsterList->stateStep_17b_++;
        }
    }
    else if (defeatedMonsterList->stateStep_17b_ == 1)
    {
        defeatedMonsterList->pCursorTextId_d0_ = &defeatedMonsterList->mainMenuCursorTextId_172_;
        if (IsDefeatedMonsterListConfirmPressed_ov014_02186f10(defeatedMonsterList))
        {
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)defeatedMonsterList->keyRepeat_14c_);
            switch (*defeatedMonsterList->pCursorTextId_d0_)
            {
            case 8:
                defeatedMonsterList->flags_17e_ |= 0x10;
                defeatedMonsterList->state_17a_ = 4;
                defeatedMonsterList->stateStep_17b_ = 0;
                break;
            case 9:
                defeatedMonsterList->state_17a_ = 3;
                defeatedMonsterList->stateStep_17b_ = 0;
                break;
            }
            CloseMenuLayoutWindow_0207fdcc((MenuLayout_0207fdcc_2*)defeatedMonsterList->pMenuLayout_c0_, defeatedMonsterList->activeWindowId_170_);
            defeatedMonsterList->pCursorTextId_d0_ = NULL;
        }
        else if (IsDefeatedMonsterListCancelPressed_ov014_02186ff0((char*)defeatedMonsterList) || g_keyManager.TestKeysPressed(0x800))
        {
            defeatedMonsterList->state_17a_ = 5;
            defeatedMonsterList->stateStep_17b_ = 0;
        }
    }
}
