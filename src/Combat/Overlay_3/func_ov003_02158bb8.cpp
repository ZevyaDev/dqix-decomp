#if defined(jpn)
#define R(j,u) (j)
#define data_ov015_02193d14 data_ov015_02194844
#define data_ov015_02193d2c data_ov015_0219485c
#define data_ov015_02193d38 data_ov015_02194868
#define data_ov027_021dd8e0 data_ov027_021de1a0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <Memory/SafeAllocator.h>
#include <NitroSDK/Graphics.h>
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

struct StringTable_0201099c_14;
struct BGLayer_02020cb8;
struct TextWindowManager_0205cfd4;
struct SaveProgress_020a9ea4;

struct Struct_ov003_02158bb8_2 {
    char unknown_0_[0x10];
    unsigned char isMainSaved_10_;
    unsigned char isSubSaved_11_;
    char unknown_12_[2];
};

extern "C" void SaveMainBGControl_02074af4(Struct_ov003_02158bb8_2* save);
extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" void InitTextWindowManager_0205cfd4(TextWindowManager_0205cfd4* windowManager);
extern "C" void ResetSaveProgress_020a9ea4(SaveProgress_020a9ea4* progress);

struct Struct_ov003_02158bb8 {
    SafeAllocator stringAllocator_0_;
    SafeAllocator bgAllocator_14_;
    SafeAllocator characterDataAllocator_28_;
    SafeAllocator spriteAllocator_3c_;
    SafeAllocator unknown_50_;
    char stringList_64_[0x80 - 0x64];
    Struct_ov003_02158bb8_2 bgControlSave_80_;
    int savedMainScreenLayers_94_;
    char spriteSet_98_[0xec - 0x98];
    void* pMetatiles_ec_;
    void* pSpriteList_f0_;
    char windowManager_f4_[0x1b0 - 0xf4];
    char bgLayers_1b0_[2][0x20];
    char textWindows_1f0_[4][0xe0];
    void* pYesNoWindow_570_;
    char unknown_574_[0x580 - 0x574];
    unsigned char step_580_;
    unsigned char menuStep_581_;
    unsigned char cursorChange_582_;
    unsigned char isGoldTextStale_583_;
    unsigned char serviceCursor_584_;
    signed char memberCursor_585_;
    unsigned char yesNoCursor_586_;
    unsigned char visitType_587_;
    unsigned char state_588_;
    unsigned char optionCount_589_;
    signed char options_58a_[6];
    unsigned char memberCount_590_;
    unsigned char partyOrder_591_[4];
    char unknown_595_[0x598 - 0x595];
    int waitTicks_598_;
    unsigned char hasSavedGame_59c_;
    unsigned char isFontLoading_59d_;
    unsigned char fontLoadStep_59e_;
    unsigned char flags_59f_;
    unsigned char stringFileIndex_5a0_;
    signed char selectedMemberCursor_5a1_;
    char unknown_5a2_[2];
    int pMemberName_5a4_;
    int memberStatusFlags_5a8_;
    int servicePrice_5ac_;
    unsigned char unknown_5b0_;
    unsigned char textSoundType_5b1_;
    unsigned char hasTextSound_5b2_;
    unsigned char previousMessageState_5b3_;
    unsigned char isAdventureLogTable_5b4_;
    char unknown_5b5_[3];
    char saveProgress_5b8_[4];
};

// USA: ResetChurch_ov003_02158bb8
extern "C" ARM void ResetChurch_ov003_02158bb8(Struct_ov003_02158bb8* church)
{
    church->bgControlSave_80_.isMainSaved_10_ = 0;
    church->bgControlSave_80_.isSubSaved_11_ = 0;
    SaveMainBGControl_02074af4(&church->bgControlSave_80_);
    church->savedMainScreenLayers_94_ = (DISPCNT & 0x1f00) >> 8;
    DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
    ((OBJSpriteSet*)(church->spriteSet_98_))->Reset();
    church->pMetatiles_ec_ = NULL;
    church->pSpriteList_f0_ = NULL;
    church->spriteAllocator_3c_.ResetAllocatorPointer();
    church->characterDataAllocator_28_.ResetAllocatorPointer();
    church->bgAllocator_14_.ResetAllocatorPointer();
    church->stringAllocator_0_.ResetAllocatorPointer();
    InitTextWindowManager_0205cfd4((TextWindowManager_0205cfd4*)church->windowManager_f4_);
    for (int i = 0; i < 2; i++) {
        ((BGLayer*)((BGLayer_02020cb8*)church->bgLayers_1b0_[i]))->Reset();
    }
    for (int i = 0; i < 4; i++) {
        InitTextWindow_0204c684(church->textWindows_1f0_[i]);
    }
    ((StringList*)((StringTable_0201099c_14*)church->stringList_64_))->Reset();
    church->visitType_587_ = 0;
    church->state_588_ = 0;
    church->step_580_ = 0;
    church->menuStep_581_ = 0;
    church->optionCount_589_ = 0;
    for (int i = 0; i < 6; i++) {
        church->options_58a_[i] = -1;
    }
    church->memberCount_590_ = 0;
    for (int i = 0; i < 4; i++) {
        church->partyOrder_591_[i] = 0xff;
    }
    church->serviceCursor_584_ = 0;
    church->memberCursor_585_ = -1;
    church->yesNoCursor_586_ = 0;
    church->selectedMemberCursor_5a1_ = -1;
    church->pMemberName_5a4_ = 0;
    church->memberStatusFlags_5a8_ = 0;
    church->servicePrice_5ac_ = 0;
    church->hasSavedGame_59c_ = 0;
    church->cursorChange_582_ = 0;
    church->isGoldTextStale_583_ = 0;
    church->isFontLoading_59d_ = 0;
    church->fontLoadStep_59e_ = 0;
    church->pYesNoWindow_570_ = NULL;
    church->flags_59f_ = 0;
    church->stringFileIndex_5a0_ = 0;
    church->unknown_5b0_ = 0;
    church->textSoundType_5b1_ = 0;
    church->hasTextSound_5b2_ = 1;
    church->previousMessageState_5b3_ = 0;
    church->isAdventureLogTable_5b4_ = 0;
    ResetSaveProgress_020a9ea4((SaveProgress_020a9ea4*)church->saveProgress_5b8_);
    church->waitTicks_598_ = 0;
}
