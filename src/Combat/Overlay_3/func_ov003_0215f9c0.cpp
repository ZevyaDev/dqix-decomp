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
    char unknown_0_[Enum_ov003_0215f9c0_550];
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
    char unknown_334_[0x388 - 0x334];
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
    unsigned char unknown_468_[4];
    int loadTaskId_46c_;
    int pCursorTextId_470_;
    short currentTextId_474_;
    short unknown_476_;
    short unknown_478_;
    short unknown_47a_;
    short unknown_47c_;
    short unknown_47e_;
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
    unsigned char unknown_4a6_;
    unsigned char fontLoadStep_4a7_;
    unsigned char step_4a8_;
    char unknown_4a9_[0x4b0 - 0x4a9];
    int unknown_4b0_;
    struct SaveProgress_020a9ea4 saveProgress_4b4_;
    unsigned char step_4bc_;
    unsigned char firstNameTextId_4bd_;
    unsigned char unknown_4be_;
    unsigned char unknown_4bf_;
    unsigned char unknown_4c0_;
};

// USA: func_ov003_0215f9c0
extern "C" ARM void func_ov003_0215f9c0(struct Struct_ov003_0215f9c0* arg0, int arg1) {
    memset(arg0->unknown_0_, 0, sizeof(arg0->unknown_0_));
    arg0->entryCount_226_ = 0;
    arg0->objectAllocator_228_.ResetAllocatorPointer();
    arg0->memberInfoPanelAllocator_23c_.ResetAllocatorPointer();
    arg0->bgAllocator_264_.ResetAllocatorPointer();
    arg0->textWindowAllocator_278_.ResetAllocatorPointer();
    arg0->menuLayoutAllocator_28c_.ResetAllocatorPointer();
    arg0->spriteAllocator_2a0_.ResetAllocatorPointer();
    arg0->stringAllocator_2b4_.ResetAllocatorPointer();
    arg0->bgControlSave_2f4_.isMainSaved_10_ = 0;
    arg0->bgControlSave_2f4_.isSubSaved_11_ = 0;
    SaveMainBGControl_02074af4(&arg0->bgControlSave_2f4_);
    arg0->savedMainScreenLayers_330_ = (DISPCNT & 0x1f00) >> 8;
    DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
    ((OBJSpriteSet*)(arg0->unknown_334_))->Reset();
    arg0->pAllocatedMetatiles_388_ = 0;
    InitKeyRepeat_02081ee4(&arg0->keyRepeat_308_, &arg0->repeatedKey_314_);
    ((StringList*)(&arg0->stringList_2dc_))->Reset();
    arg0->pMemberInfoPanel_318_ = 0;
    arg0->pBeffEffect_31c_ = 0;
    arg0->pGameObject_320_ = 0;
    arg0->pMenuLayout_324_ = 0;
    arg0->pBGLayers_328_ = 0;
    arg0->pTextWindows_32c_ = 0;
    arg0->pYesNoWindow_390_ = 0;
    arg0->pMemberNames_394_ = 0;
    arg0->pCharacterData_398_ = 0;
    arg0->cursorMoveFlags_45c_ = 0;
    arg0->ticks_460_ = 0;
    arg0->flags_464_ = 0;
    memset(arg0->unknown_468_, 0, sizeof(arg0->unknown_468_));
    arg0->loadTaskId_46c_ = -1;
    arg0->pCursorTextId_470_ = 0;
    arg0->currentTextId_474_ = -1;
    arg0->unknown_476_ = 0;
    arg0->unknown_478_ = 0;
    arg0->unknown_47a_ = 0;
    arg0->unknown_47c_ = -1;
    arg0->unknown_47e_ = -1;
    arg0->selectedMemberId_480_ = -1;
    arg0->partyMemberIndex_482_ = -1;
    arg0->messageId_484_ = arg0->nextMessageId_486_ = -1;
    arg0->menuCursorTextId_48a_ = -1;
    arg0->dropOffCursorTextId_48e_ = -1;
    arg0->vocationCursorTextId_490_ = -1;
    arg0->recruitedMemberTextId_492_ = -1;
    arg0->partWithCursorTextId_494_ = -1;
    arg0->visitWorldCursorTextId_496_ = -1;
    arg0->selectedEntryIndex_498_ = -1;
    arg0->unknown_49a_ = -1;
    arg0->yesNoCursorTextId_49c_ = -1;
    arg0->activeWindowId_488_ = -1;
    arg0->pageIndex_49f_ = 0;
    arg0->pageIndex_4a0_ = 0;
    arg0->entryKind_4a1_ = 0;
    arg0->memberIndex_4a2_ = -1;
    arg0->state_4a3_ = 0;
    arg0->step_4a4_ = 0;
    arg0->messageStep_4a5_ = 0;
    arg0->unknown_4a6_ = 0;
    arg0->fontLoadStep_4a7_ = 0;
    arg0->step_4a8_ = 0;
    arg0->unknown_4b0_ = 0;
    ResetSaveProgress_020a9ea4(&arg0->saveProgress_4b4_);
    arg0->step_4bc_ = 0;
    if (arg1) {
        arg0->flags_464_ |= 0x30000;
    }
    arg0->firstNameTextId_4bd_ = 0xff;
    arg0->unknown_4be_ = 0;
    arg0->unknown_4bf_ = 0;
    arg0->unknown_4c0_ = 0;
}
