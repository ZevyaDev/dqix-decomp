#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Graphics.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

#if defined(jpn)
enum { Enum_ov003_0215f9c0_550 = 0x10e };
#else
enum { Enum_ov003_0215f9c0_550 = 0x226 };
#endif

struct StringTable_0201099c_14 {
    char unknown_0_[0x18];
};
struct BGControlSave_02074af4 {
    unsigned short unknown_0_[8];
    unsigned char isMainSaved_10_;
    unsigned char isSubSaved_11_;
    char unknown_12_[2];
};
struct KeyRepeat_02081ee4 {
    char unknown_0_[0xc];
};
struct RepeatedKey_02081ee4_2 {
    char unknown_0_[4];
};
struct SaveProgress_020a9ea4 {
    char unknown_0_[8];
};

extern "C" void SaveMainBGControl_02074af4(struct BGControlSave_02074af4* save);
extern "C" void InitKeyRepeat_02081ee4(struct KeyRepeat_02081ee4* keyRepeat, struct RepeatedKey_02081ee4_2* repeatedKey);
extern "C" void ResetSaveProgress_020a9ea4(struct SaveProgress_020a9ea4* progress);

struct Struct_ov003_0215f9c0 {
    char entries_0_[Enum_ov003_0215f9c0_550];
    unsigned short entryCount_226_;
    SafeAllocator objectAllocator_228_;
    SafeAllocator memberInfoPanelAllocator_23c_;
    SafeAllocator unknown_250_;
    SafeAllocator bgAllocator_264_;
    SafeAllocator textWindowAllocator_278_;
    SafeAllocator menuLayoutAllocator_28c_;
    SafeAllocator spriteAllocator_2a0_;
    SafeAllocator stringAllocator_2b4_;
    char unknown_2c8_[0x2dc - 0x2c8];
    struct StringTable_0201099c_14 stringList_2dc_;
    struct BGControlSave_02074af4 bgControlSave_2f4_;
    struct KeyRepeat_02081ee4 keyRepeat_308_;
    struct RepeatedKey_02081ee4_2 repeatedKey_314_;
    int pMemberInfoPanel_318_;
    int pBeffEffect_31c_;
    int pGameObject_320_;
    int pMenuLayout_324_;
    int pBGLayers_328_;
    int pTextWindows_32c_;
    int savedMainScreenLayers_330_;
    char spriteSet_334_[0x388 - 0x334];
    int pAllocatedMetatiles_388_;
    char unknown_38c_[4];
    int pYesNoWindow_390_;
    int pMemberNames_394_;
    int pCharacterData_398_;
#if !defined(jpn)
    char unknown_39c_[0x45c - 0x39c];
#endif
    int cursorMoveFlags_45c_;
    int ticks_460_;
    int flags_464_;
    unsigned char genderIconIds_468_[4];
    int loadTaskId_46c_;
    int pCursorTextId_470_;
    short currentTextId_474_;
    short hostFoundTicks_476_;
    short noHostOrRedrawTicks_478_;
    short joinWaitCount_47a_;
    short hiraganaStringIndex_47c_;
    short katakanaStringIndex_47e_;
    short selectedMemberId_480_;
    short partyMemberIndex_482_;
    short messageId_484_;
    short nextMessageId_486_;
    short activeWindowId_488_;
    short menuCursorTextId_48a_;
    char unknown_48c_[2];
    short dropOffCursorTextId_48e_;
    short vocationCursorTextId_490_;
    short recruitedMemberTextId_492_;
    short partWithCursorTextId_494_;
    short visitWorldCursorTextId_496_;
    short selectedEntryIndex_498_;
    short unknown_49a_;
    short yesNoCursorTextId_49c_;
    char unknown_49e_;
    unsigned char pageIndex_49f_;
    unsigned char pageIndex_4a0_;
    unsigned char entryKind_4a1_;
    signed char memberIndex_4a2_;
    unsigned char state_4a3_;
    unsigned char step_4a4_;
    unsigned char messageStep_4a5_;
    unsigned char messageResumeCounter_4a6_;
    unsigned char fontLoadStep_4a7_;
    unsigned char step_4a8_;
    char unknown_4a9_[0x4b0 - 0x4a9];
    int isJoinAccepted_4b0_;
    struct SaveProgress_020a9ea4 saveProgress_4b4_;
    unsigned char step_4bc_;
    unsigned char firstNameTextId_4bd_;
    unsigned char isProgressSaved_4be_;
    unsigned char isDisconnectPending_4bf_;
    unsigned char isHostDisconnected_4c0_;
};

// USA: InitPattyPavoMenu_ov003_0215f9c0
extern "C" ARM void InitPattyPavoMenu_ov003_0215f9c0(struct Struct_ov003_0215f9c0* pattyMenu, int isPavo) {
    memset(pattyMenu->entries_0_, 0, sizeof(pattyMenu->entries_0_));
    pattyMenu->entryCount_226_ = 0;
    pattyMenu->objectAllocator_228_.ResetAllocatorPointer();
    pattyMenu->memberInfoPanelAllocator_23c_.ResetAllocatorPointer();
    pattyMenu->bgAllocator_264_.ResetAllocatorPointer();
    pattyMenu->textWindowAllocator_278_.ResetAllocatorPointer();
    pattyMenu->menuLayoutAllocator_28c_.ResetAllocatorPointer();
    pattyMenu->spriteAllocator_2a0_.ResetAllocatorPointer();
    pattyMenu->stringAllocator_2b4_.ResetAllocatorPointer();
    pattyMenu->bgControlSave_2f4_.isMainSaved_10_ = 0;
    pattyMenu->bgControlSave_2f4_.isSubSaved_11_ = 0;
    SaveMainBGControl_02074af4(&pattyMenu->bgControlSave_2f4_);
    pattyMenu->savedMainScreenLayers_330_ = (DISPCNT & 0x1f00) >> 8;
    DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
    ((OBJSpriteSet*)(pattyMenu->spriteSet_334_))->Reset();
    pattyMenu->pAllocatedMetatiles_388_ = 0;
    InitKeyRepeat_02081ee4(&pattyMenu->keyRepeat_308_, &pattyMenu->repeatedKey_314_);
    ((StringList*)(&pattyMenu->stringList_2dc_))->Reset();
    pattyMenu->pMemberInfoPanel_318_ = 0;
    pattyMenu->pBeffEffect_31c_ = 0;
    pattyMenu->pGameObject_320_ = 0;
    pattyMenu->pMenuLayout_324_ = 0;
    pattyMenu->pBGLayers_328_ = 0;
    pattyMenu->pTextWindows_32c_ = 0;
    pattyMenu->pYesNoWindow_390_ = 0;
    pattyMenu->pMemberNames_394_ = 0;
    pattyMenu->pCharacterData_398_ = 0;
    pattyMenu->cursorMoveFlags_45c_ = 0;
    pattyMenu->ticks_460_ = 0;
    pattyMenu->flags_464_ = 0;
    memset(pattyMenu->genderIconIds_468_, 0, sizeof(pattyMenu->genderIconIds_468_));
    pattyMenu->loadTaskId_46c_ = -1;
    pattyMenu->pCursorTextId_470_ = 0;
    pattyMenu->currentTextId_474_ = -1;
    pattyMenu->hostFoundTicks_476_ = 0;
    pattyMenu->noHostOrRedrawTicks_478_ = 0;
    pattyMenu->joinWaitCount_47a_ = 0;
    pattyMenu->hiraganaStringIndex_47c_ = -1;
    pattyMenu->katakanaStringIndex_47e_ = -1;
    pattyMenu->selectedMemberId_480_ = -1;
    pattyMenu->partyMemberIndex_482_ = -1;
    pattyMenu->messageId_484_ = pattyMenu->nextMessageId_486_ = -1;
    pattyMenu->menuCursorTextId_48a_ = -1;
    pattyMenu->dropOffCursorTextId_48e_ = -1;
    pattyMenu->vocationCursorTextId_490_ = -1;
    pattyMenu->recruitedMemberTextId_492_ = -1;
    pattyMenu->partWithCursorTextId_494_ = -1;
    pattyMenu->visitWorldCursorTextId_496_ = -1;
    pattyMenu->selectedEntryIndex_498_ = -1;
    pattyMenu->unknown_49a_ = -1;
    pattyMenu->yesNoCursorTextId_49c_ = -1;
    pattyMenu->activeWindowId_488_ = -1;
    pattyMenu->pageIndex_49f_ = 0;
    pattyMenu->pageIndex_4a0_ = 0;
    pattyMenu->entryKind_4a1_ = 0;
    pattyMenu->memberIndex_4a2_ = -1;
    pattyMenu->state_4a3_ = 0;
    pattyMenu->step_4a4_ = 0;
    pattyMenu->messageStep_4a5_ = 0;
    pattyMenu->messageResumeCounter_4a6_ = 0;
    pattyMenu->fontLoadStep_4a7_ = 0;
    pattyMenu->step_4a8_ = 0;
    pattyMenu->isJoinAccepted_4b0_ = 0;
    ResetSaveProgress_020a9ea4(&pattyMenu->saveProgress_4b4_);
    pattyMenu->step_4bc_ = 0;
    if (isPavo) {
        pattyMenu->flags_464_ |= 0x30000;
    }
    pattyMenu->firstNameTextId_4bd_ = 0xff;
    pattyMenu->isProgressSaved_4be_ = 0;
    pattyMenu->isDisconnectPending_4bf_ = 0;
    pattyMenu->isHostDisconnected_4c0_ = 0;
}
