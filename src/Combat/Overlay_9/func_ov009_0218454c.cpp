#include <globaldefs.h>
#include <std_library_functions.h>
#include "Memory/SafeAllocator.h"
#include "Combat/MapDisplay.h"
#include "World/Object3D.h"
#include "Graphics/BGLayer.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_020de848 func_020e01c4
#endif

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

struct StringTable_0201099c_14 {
    char unknown_0_[0x18];
};

struct TextWindowManager_0205cfd4 {
    char unknown_0_[0xbc];
};

struct Struct_ov006_02158478 {
    char unknown_0_[0xe0];
};

struct KeyMenuCursor_0205bef8 {
    int unknown_0_[0x10];
};

struct Struct_ov009_021847c4 {
    int left_0_;
    int top_4_;
    int width_8_;
    int height_c_;
    int columnSpacing_10_;
    int rowSpacing_14_;
    int columnCount_18_;
    int rowCount_1c_;
};

extern "C" unsigned int* func_020d6c00();
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void func_020de848(void* itemTable);
extern "C" void InitBannedWordChecker_ov009_021847ec(void* bannedWordChecker);
extern "C" void InitTextWindowManager_0205cfd4(TextWindowManager_0205cfd4* windowManager);
extern "C" void InitTextWindow_0204c684(Struct_ov006_02158478* textWindow);
extern "C" void InitKeyMenuCursor_0205bef8(KeyMenuCursor_0205bef8* cursor);
extern "C" void ResetCursorLayout_ov009_021847c4(Struct_ov009_021847c4* layout);
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);

extern char gNamePlaceholderCharacter_ov009_0218aca4[];

struct Struct_ov009_021842a0_2 {
#if defined(jpn)
    SafeAllocator unknown_0_[8];
#else
    SafeAllocator unknown_0_[9];
#endif
    SafeAllocator* unknown_b4_;
    SafeAllocator* pArchiveAllocators_b8_;
#if !defined(jpn)
    void* unknown_bc_;
    void* pKeyboard_c0_;
    void* unknown_c4_;
#endif
    char unknown_c8_[0x18];
    StringTable_0201099c_14 stringList_e0_;
    void* unknown_f8_;
#if defined(jpn)
    char bannedWordChecker_fc_[0x20];
#else
    char bannedWordChecker_fc_[0x3c];
#endif
    BGLayer_02020cb8 unknown_138_[6];
    TextWindowManager_0205cfd4 unknown_1f8_[2];
    Struct_ov006_02158478 unknown_370_[1];
    Struct_ov006_02158478 subTextWindows_450_[4];
    void* pMainCharacterData_7d0_;
    void* pSubCharacterData_7d4_;
    void* pMainSpriteSet_7d8_;
    void* pMainMetatiles_7dc_;
    void* pMainSpriteList_7e0_;
    void* pSubSpriteSet_7e4_;
    void* pSubMetatiles_7e8_;
    void* pSubSpriteList_7ec_;
    void* unknown_7f0_[2];
    void* pShownModel_7f8_;
    void* unknown_7fc_;
    int unknown_800_;
    int targetFacing_804_;
    char unknown_808_[0x70];
    Object3D wingsModel_878_;
    char camera_924_[0x2c8];
    KeyMenuCursor_0205bef8 unknown_bec_;
    Struct_ov009_021847c4 unknown_c2c_;
    short cursorX_c4c_;
    short cursorY_c4e_;
    short cursorWidth_c50_;
    short cursorHeight_c52_;
    short pickX_c54_;
    short pickY_c56_;
    signed char step_c58_;
    unsigned char unknown_c59_;
    char unknown_c5a_[2];
    int loadTaskIds_c5c_[3];
    char textureArena_c68_[0x70];
    Object3D effectModel_cd8_;
    unsigned char choiceIndex_d84_;
    unsigned char cursorChange_d85_;
    char unknown_d86_[2];
    void* pMemberData_d88_;
    int unknown_d8c_;
    int unknown_d90_;
    unsigned char loadState_d94_;
    unsigned char isCompanion_d95_;
    short unknown_d96_;
    short fadeTicks_d98_;
    char unknown_d9a_[2];
    unsigned int flags_d9c_;
    signed char unknown_da0_[2];
    unsigned char vocation_da2_;
    unsigned char gender_da3_;
    unsigned char unknown_da4_[2];
    unsigned char faces_da6_[2];
    unsigned char eyeColors_da8_[2];
    unsigned char skinColors_daa_[2];
    unsigned char hairstyles_dac_[2];
    unsigned char hairColors_dae_[2];
#if defined(jpn)
    char names_d74_[2][11];
    unsigned char nameLengths_d8a_[2];
    unsigned char nameKeyIndex_d8c_;
    unsigned char keyboardPage_d8d_;
    unsigned char unknown_db6_;
    char isMetadataPass_d8f_;
#else
    char** unknown_db0_;
    unsigned char unknown_db4_;
    unsigned char keyboardEvent_db5_;
    unsigned char unknown_db6_;
    char unknown_db7_;
#endif
};

// USA: InitCompanionCreation_ov009_0218454c
extern "C" ARM void InitCompanionCreation_ov009_0218454c(Struct_ov009_021842a0_2* menu, int vocation, int isCompanion)
{
    menu->isCompanion_d95_ = isCompanion;
    if (menu->isCompanion_d95_ == 1)
        SetGlobalFlags_020466e4(func_020d6c00(), 0xf);
    menu->unknown_0_[0].ResetAllocatorPointer();
    menu->unknown_0_[1].ResetAllocatorPointer();
    menu->unknown_0_[2].ResetAllocatorPointer();
    menu->unknown_0_[3].ResetAllocatorPointer();
    menu->unknown_0_[4].ResetAllocatorPointer();
    menu->unknown_0_[5].ResetAllocatorPointer();
    menu->unknown_0_[6].ResetAllocatorPointer();
    menu->unknown_0_[7].ResetAllocatorPointer();
#if !defined(jpn)
    menu->unknown_0_[8].ResetAllocatorPointer();
#endif
    menu->unknown_b4_ = NULL;
    menu->pArchiveAllocators_b8_ = NULL;
#if !defined(jpn)
    menu->pKeyboard_c0_ = NULL;
    menu->unknown_c4_ = NULL;
#endif
    func_020de848(&menu->unknown_c8_);
    ((StringList*)(&menu->stringList_e0_))->Reset();
    menu->unknown_f8_ = NULL;
    InitBannedWordChecker_ov009_021847ec(&menu->bannedWordChecker_fc_);
    ((BGLayer*)(&menu->unknown_138_[0]))->Reset();
    ((BGLayer*)(&menu->unknown_138_[1]))->Reset();
    ((BGLayer*)(&menu->unknown_138_[2]))->Reset();
    ((BGLayer*)(&menu->unknown_138_[3]))->Reset();
    ((BGLayer*)(&menu->unknown_138_[4]))->Reset();
    ((BGLayer*)(&menu->unknown_138_[5]))->Reset();
    InitTextWindowManager_0205cfd4(&menu->unknown_1f8_[0]);
    InitTextWindowManager_0205cfd4(&menu->unknown_1f8_[1]);
    for (int i = 0; i < 1; i++)
        InitTextWindow_0204c684(&menu->unknown_370_[i]);
    for (int i = 0; i < 4; i++)
        InitTextWindow_0204c684(&menu->subTextWindows_450_[i]);
    menu->pMainCharacterData_7d0_ = NULL;
    menu->pSubCharacterData_7d4_ = NULL;
    menu->pMainSpriteSet_7d8_ = NULL;
    menu->pMainMetatiles_7dc_ = NULL;
    menu->pMainSpriteList_7e0_ = NULL;
    menu->pSubSpriteSet_7e4_ = NULL;
    menu->pSubMetatiles_7e8_ = NULL;
    menu->pSubSpriteList_7ec_ = NULL;
    menu->unknown_7f0_[0] = NULL;
    menu->unknown_7f0_[1] = NULL;
    menu->pShownModel_7f8_ = NULL;
    menu->unknown_7fc_ = NULL;
    menu->unknown_800_ = 0;
    menu->targetFacing_804_ = 0;
    menu->wingsModel_878_.Initialize();
    menu->effectModel_cd8_.Initialize();
    InitKeyMenuCursor_0205bef8(&menu->unknown_bec_);
    ResetCursorLayout_ov009_021847c4(&menu->unknown_c2c_);
    menu->cursorX_c4c_ = -1;
    menu->cursorY_c4e_ = -1;
    menu->cursorWidth_c50_ = -1;
    menu->cursorHeight_c52_ = -1;
    menu->pickX_c54_ = -1;
    menu->pickY_c56_ = -1;
    menu->step_c58_ = 0;
    menu->unknown_c59_ = 0;
    menu->choiceIndex_d84_ = 0;
    menu->cursorChange_d85_ = 0;
    menu->pMemberData_d88_ = NULL;
    menu->unknown_d8c_ = -1;
    menu->unknown_d90_ = 0;
    menu->loadState_d94_ = 0;
    menu->unknown_d96_ = 0;
    menu->fadeTicks_d98_ = 0;
    memset(&menu->flags_d9c_, 0, sizeof(menu->flags_d9c_));
    for (int i = 0; i < 2; i++)
        menu->unknown_da0_[i] = 1;
    menu->vocation_da2_ = vocation;
    menu->gender_da3_ = 0;
    for (int i = 0; i < 2; i++)
    {
        menu->unknown_da4_[i] = 0;
        menu->faces_da6_[i] = 0;
        menu->eyeColors_da8_[i] = 0;
        menu->skinColors_daa_[i] = 0;
        menu->hairstyles_dac_[i] = 0;
        menu->hairColors_dae_[i] = 0;
#if defined(jpn)
        memset(menu->names_d74_[i], 0, sizeof(menu->names_d74_[i]));
        menu->nameLengths_d8a_[i] = 0;
#endif
    }
#if defined(jpn)
    menu->nameKeyIndex_d8c_ = 0;
    menu->keyboardPage_d8d_ = 0;
#else
    menu->unknown_db0_ = NULL;
    menu->unknown_db4_ = FindFontGlyphIndex_020424e4((int)gNamePlaceholderCharacter_ov009_0218aca4, 0);
#endif
    menu->unknown_db6_ = 0;
#if defined(jpn)
    menu->isMetadataPass_d8f_ = 0;
#endif
}
