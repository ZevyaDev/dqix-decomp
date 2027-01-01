#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Graphics.h"
#include "std_library_functions.h"
#include "Graphics/BGLayer.h"
#include "Resource/StringList.h"

struct StringList_020727d8;
struct StringTable_0201099c_14;
struct TextWindowManager_0205cfd4;
struct BGLayer_02020cb8;

extern "C" void SaveMainBGControl_02074af4(void* save);
extern "C" void InitPlayerInfoPanel_ov023_021e7220(void* panel, int page);
extern "C" void ResetStringList_020727d8(StringList_020727d8* stringList);
extern "C" void InitTextWindowManager_0205cfd4(TextWindowManager_0205cfd4* windowManager);
extern "C" void InitTextWindow_0204c684(void* textWindow);
#if defined(jpn)
#define func_ov012_021845f8 func_ov012_02185690
extern "C" void InitKeyMenuCursor_0205bef8(void* cursor);
extern "C" void ResetLayout_ov023_021e20c0(void* layout);
#endif
extern "C" void func_ov012_021845f8(void* arg0);

struct Struct_02000c9c_40 { char unknown_0_[0x20]; };
struct Struct_02000c9c_41 { char unknown_0_[0xe0]; };

struct Struct_ov012_021843d4
{
#if !defined(jpn)
    void* pKeyboard_0_;
    void* pKeyList_4_;
#endif
    char bgControlSave_8_[0x10];
    unsigned char isMainSaved_18_;
    unsigned char isSubSaved_19_;
    char unknown_1a_[2];
    int savedMainScreenLayers_1c_;
#if defined(jpn)
    SafeAllocator allocators_20_[6];
#else
    SafeAllocator allocators_20_[7];
#endif
    char windowManager_ac_[0xbc];
    Struct_02000c9c_40 bgLayers_168_[3];
    Struct_02000c9c_41 textWindows_1c8_[13];
#if defined(jpn)
    char playerInfoPanel_d28_[0x608];
#else
    char playerInfoPanel_d28_[0x614];
#endif
    char stringList_133c_[8];
    char accoladeNames_1344_[0x18];
    void* pSpriteSet_135c_;
    void* pSpriteList_1360_;
    void* pMetatiles_1364_;
#if !defined(jpn)
    void* pSubScreenSpriteSet_1368_;
    void* pSubScreenMetatiles_136c_;
#endif
    unsigned char step_1370_;
    unsigned char activeWindowId_1371_;
    char unknown_1372_[2];
    char* pTextBuffer_1374_;
    const char* pNewline_1378_;
    void* pCharacterData_137c_;
#if defined(jpn)
    int loadTaskIds_1380_[4];
#else
    int loadTaskIds_1380_[6];
#endif
    int cursorChange_1398_;
    int isClosed_139c_;
    unsigned char isCursorShown_13a0_;
    char unknown_13a1_[3];
    int unknown_13a4_;
    signed char pressedArrowIndex_13a8_;
    signed char arrowRepeatCount_13a9_;
    unsigned char isLastStepApplied_13aa_;
    unsigned char enabledArrowFlags_13ab_;
#if defined(jpn)
    unsigned char keyboardPage_1374_;
    unsigned char inputTextLength_1375_;
    char unknown_1376_[2];
    char keyCursor_1378_[0x40];
    int greetingKeyIndex_13b8_;
    char layout_13bc_[0x48];
#endif
    void* pSavedGreeting_13ac_;
    char* pName_13b0_;
    void* pProfileScript_13b4_;
    unsigned int profileScriptSize_13b8_;
    char* pProfileText_13bc_;
    signed char* pDQLocationIds_13c0_;
    unsigned short dqLocationCount_13c4_0_ : 5;
    unsigned short accoladeCount_13c4_5_ : 11;
    char unknown_13c6_[2];
    unsigned short* pAccoladeIds_13c8_;
    unsigned int* pEarnedAccoladeBits_13cc_;
    char* pInputText_13d0_;
    unsigned int cursorIndex_13d4_;
    int cursorIndices_13d8_[6];
    int unknown_13f0_;
    unsigned int cursorIndex_13f4_;
    unsigned int cursorIndex_13f8_;
    unsigned short birthYear_13fc_;
    unsigned char birthMonth_13fe_;
    unsigned char birthDay_13ff_;
    char titleText_1400_[0x40];
    char locationText_1440_[0x40];
#if defined(jpn)
    unsigned char bannedWordChecker_1480_[0x20];
#else
    unsigned char bannedWordChecker_1480_[0x3c];
#endif
    unsigned char isReturningToField_14bc_;
    unsigned char isSecondPage_14bd_;
    char unknown_14be_[2];
};

// USA: InitProfileMenu_ov012_021843d4
extern "C" ARM void InitProfileMenu_ov012_021843d4(Struct_ov012_021843d4* profileMenu)
{
#if !defined(jpn)
    profileMenu->pKeyboard_0_ = 0;
    profileMenu->pKeyList_4_ = 0;
#endif
    profileMenu->isMainSaved_18_ = 0;
    profileMenu->isSubSaved_19_ = 0;
    SaveMainBGControl_02074af4(profileMenu->bgControlSave_8_);
    profileMenu->savedMainScreenLayers_1c_ = (DISPCNT & 0x1f00) >> 8;
    DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
    profileMenu->isReturningToField_14bc_ = 0;
    profileMenu->allocators_20_[0].ResetAllocatorPointer();
    profileMenu->allocators_20_[1].ResetAllocatorPointer();
    profileMenu->allocators_20_[2].ResetAllocatorPointer();
    profileMenu->allocators_20_[3].ResetAllocatorPointer();
#if defined(jpn)
    profileMenu->allocators_20_[4].ResetAllocatorPointer();
    profileMenu->allocators_20_[5].ResetAllocatorPointer();
#else
    profileMenu->allocators_20_[5].ResetAllocatorPointer();
    profileMenu->allocators_20_[6].ResetAllocatorPointer();
#endif
    InitPlayerInfoPanel_ov023_021e7220(profileMenu->playerInfoPanel_d28_, 2);
    ResetStringList_020727d8((StringList_020727d8*)profileMenu->stringList_133c_);
    ((StringList*)((StringTable_0201099c_14*)profileMenu->accoladeNames_1344_))->Reset();
    profileMenu->pSpriteSet_135c_ = 0;
    profileMenu->pMetatiles_1364_ = 0;
    profileMenu->pSpriteList_1360_ = 0;
#if !defined(jpn)
    profileMenu->pSubScreenSpriteSet_1368_ = 0;
    profileMenu->pSubScreenMetatiles_136c_ = 0;
#endif
    InitTextWindowManager_0205cfd4((TextWindowManager_0205cfd4*)profileMenu->windowManager_ac_);
    for (int i = 0; i < 3; i++)
        ((BGLayer*)((BGLayer_02020cb8*)&profileMenu->bgLayers_168_[i]))->Reset();
    for (int i = 0; i < 13; i++)
        InitTextWindow_0204c684(&profileMenu->textWindows_1c8_[i]);
    profileMenu->step_1370_ = 0;
    profileMenu->activeWindowId_1371_ = 0;
    profileMenu->pTextBuffer_1374_ = 0;
    profileMenu->pCharacterData_137c_ = 0;
    profileMenu->pNewline_1378_ = 0;
    profileMenu->isClosed_139c_ = 0;
    profileMenu->isCursorShown_13a0_ = 0;
    profileMenu->cursorChange_1398_ = 0;
    for (int i = 0; i < (int)(sizeof(profileMenu->loadTaskIds_1380_) / sizeof(profileMenu->loadTaskIds_1380_[0])); i++)
        profileMenu->loadTaskIds_1380_[i] = -1;
    profileMenu->pressedArrowIndex_13a8_ = -1;
    profileMenu->arrowRepeatCount_13a9_ = 0;
    profileMenu->isLastStepApplied_13aa_ = 0;
    profileMenu->enabledArrowFlags_13ab_ = 0;
#if defined(jpn)
    profileMenu->keyboardPage_1374_ = 0;
    profileMenu->inputTextLength_1375_ = 0;
    InitKeyMenuCursor_0205bef8(profileMenu->keyCursor_1378_);
    profileMenu->greetingKeyIndex_13b8_ = 0;
    ResetLayout_ov023_021e20c0(profileMenu->layout_13bc_);
#endif
    profileMenu->pSavedGreeting_13ac_ = 0;
    profileMenu->pName_13b0_ = 0;
    profileMenu->pProfileScript_13b4_ = 0;
    profileMenu->profileScriptSize_13b8_ = 0;
    profileMenu->pProfileText_13bc_ = 0;
    profileMenu->pDQLocationIds_13c0_ = 0;
    profileMenu->dqLocationCount_13c4_0_ = 0;
    profileMenu->accoladeCount_13c4_5_ = 0;
    profileMenu->pAccoladeIds_13c8_ = 0;
    profileMenu->pEarnedAccoladeBits_13cc_ = 0;
    profileMenu->pInputText_13d0_ = 0;
    profileMenu->cursorIndex_13d4_ = 0;
    profileMenu->cursorIndex_13f4_ = 0;
    profileMenu->cursorIndex_13f8_ = 0;
    profileMenu->birthYear_13fc_ = 0;
    profileMenu->birthMonth_13fe_ = 0;
    profileMenu->birthDay_13ff_ = 0;
    profileMenu->cursorIndices_13d8_[0] = -1;
    profileMenu->cursorIndices_13d8_[1] = -1;
    profileMenu->cursorIndices_13d8_[2] = -1;
    profileMenu->cursorIndices_13d8_[3] = -1;
    profileMenu->cursorIndices_13d8_[4] = -1;
    profileMenu->cursorIndices_13d8_[5] = -1;
    memset(profileMenu->titleText_1400_, 0, sizeof(profileMenu->titleText_1400_));
    memset(profileMenu->locationText_1440_, 0, sizeof(profileMenu->locationText_1440_));
    func_ov012_021845f8(profileMenu->bannedWordChecker_1480_);
#if !defined(jpn)
    profileMenu->isSecondPage_14bd_ = 0;
#endif
}
