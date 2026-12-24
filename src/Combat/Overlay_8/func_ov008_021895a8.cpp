#include <globaldefs.h>
#include "Resource/FontBankLoader.h"

#include <std_library_functions.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Filesystem/BackgroundLoader.h"
#include "Resource/Brightness.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/PAC.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#define REG_DISPCNT (*(volatile unsigned int*)0x04000000)
#define REG_BG0CNT (*(volatile unsigned short*)0x04000008)
#define REG_BG1CNT (*(volatile unsigned short*)0x0400000a)
#define REG_BG2CNT (*(volatile unsigned short*)0x0400000c)
#define REG_BG3CNT (*(volatile unsigned short*)0x0400000e)
#define REG_BLDCNT 0x04000050

struct MessageWindow_02021b84
{
#if defined(jpn)
    char unknown_0_[0x28];
#else
    char unknown1_0_[0x5c];
#endif
    void* unknown_5c_;
};

struct Sprite_02043368_2;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;
struct BGLayer_0204b12c;
struct BGLayer_02020cb8_5;
struct BGLayer_02020cb8_2;
struct TextWindow_0204c7a8;
struct TextWindowManager_0205cf78;
struct TextWindow_0205cf78_2;
struct SpriteAnimationList_02043368;

struct Struct_ov003_021594c4
{
    char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
    unsigned char screenBlockCount_1d_;
    char unknown_1e_[2];
};

struct Struct_ov006_02158478
{
    void* unknown_0_;
    Struct_ov003_021594c4* pBGLayer_4_;
    char unknown_8_[0xe0 - 8];
};

struct Struct_02081870_2
{
    char unknown_0_[0x98];
    Struct_ov003_021594c4* unknown_98_;
    int unknown_9c_;
    char unknown_a0_[0xb2 - 0xa0];
    unsigned char unknown_b2_;
    char unknown_b3_[0xbc - 0xb3];
};

struct Struct_ov006_021580b8
{
    char unknown_0_[0x22];
    unsigned char unknown_22_;
    char unknown_23_[0x28 - 0x23];
};

struct Struct_ov008_02188d74
{
    char unknown_0_[0x3c];
    void* pSpriteList_3c_;
    Struct_ov006_021580b8* unknown_40_;
    char unknown_44_[4];
    unsigned int unknown_48_;
    short unknown_4c_;
    unsigned short unknown_4e_;
    unsigned char isSubScreen_50_;
    char unknown_51_[3];

    void inline_ov008_02188d74(Struct_ov006_021580b8* arg0, short arg1)
    {
        unknown_40_ = arg0;
        unknown_4c_ = arg1;
    }
};

struct Struct_ov005_0215840c_2
{
    char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
};

struct Struct_ov008_02187278
{
    char unknown_0_[0x16];
    unsigned char gender_16_0_ : 1;
    unsigned char unknown_16_1_ : 4;
    unsigned char unknown_16_5_ : 3;
    unsigned char unknown_17_;
};

struct Struct_ov008_02188f5c_2
{
    char unknown_0_[0x38];
    Struct_ov008_02187278 battleRecords_38_;
};

struct Struct_ov008_021895a8
{
    unsigned char unknown_0_[2];
};

extern "C" void LoadStringList_020728ac(void* stringList, SafeAllocator* allocator, void* scriptData, unsigned int scriptSize, int, int, int);
extern "C" void ColorEffect_ConfigureAlphaBlend(void* reg, int a, int b, int c, int d);
extern "C" void func_ov008_0218b240(void* arg0);
extern "C" void func_ov008_0218aa24(void* arg0);

extern "C" char* GetResources_0200fb8c(int* gameState);
extern "C" int IsQueueEmpty_02046b08(void** queue);
extern "C" unsigned int* func_020d6c00();
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" MessageWindow_02021b84* GetMessageWindow_020421a0();
extern "C" Struct_ov005_0215840c_2* func_02053c6c(unsigned char* arg0);
extern "C" void SetTextWindowBuffers_0204c7a8(TextWindow_0204c7a8* window, SafeAllocator* allocator, int characterData, unsigned int screenDataSize);
extern "C" void SetTextWindowArray_0205cf78(TextWindowManager_0205cf78* windowManager, TextWindow_0205cf78_2* textWindows, unsigned char textWindowCapacity);

extern char gProfileTitlePathFormat_ov008_0218b4c8[];
extern char gProfileTitleFileNameFormat_ov008_0218b4df[];
extern char gPlayerDetailsStringPath_ov008_0218b4f2[];
extern char gPlayerDetailsStringFileName_ov008_0218b508[];
extern char gTopMenuBGPath_ov008_0218b51a[];
extern char gPlayerDetailsSpritePath_ov008_0218b52d[];
extern char gProfileStringPath_ov008_0218b544[];
extern char gProfileStringFileName_ov008_0218b559[];
extern char gProfileGreetingPath_ov008_0218b56a[];
extern char gProfileGreetingFileName_ov008_0218b57f[];
extern const unsigned char data_ov008_0218b3b8[4];

struct Struct_ov008_02188f5c_3
{
    char unknown_0_[0x10];
    unsigned char isMainSaved_10_;
    unsigned char isSubSaved_11_;
    unsigned int savedMainScreenLayers_14_;
    Struct_02081870_2 windowManager_18_;
    Struct_ov003_021594c4 bgLayers_d4_[2];
    Struct_ov006_02158478 textWindow_114_;
    Struct_ov008_02188d74* pSpriteSet_1f4_;
    Struct_ov006_021580b8* pMetatiles_1f8_;
    void* pSpriteList_1fc_;
    SafeAllocator bgAllocator_200_;
    SafeAllocator stringAllocator_214_;
    SafeAllocator battleRecordsAllocator_228_;
    SafeAllocator spriteAllocator_23c_;
    SafeAllocator profileStringAllocator_250_;
    SafeAllocator accoladeNameAllocator_264_;
    char stringList_278_[8];
    char profileStringList_280_[8];
    char accoladeNames_288_[0x18];
    char* pTextBuffer_2a0_;
    void* pCharacterData_2a4_;
#if defined(jpn)
    char battleRecords_2a8_[0xb44];
#else
    char unknown1_2a8_[0xb48];
#endif
    char unknown_df0_[0x2c];
    char unknown_e1c_[0x7c];
    unsigned char receivedFlags_e98_;
    signed char state_e99_;
    signed char step_e9a_;
    signed char viewState_e9b_;
    signed char viewStep_e9c_;
    int stringLoadTaskId_ea0_;
    int bgLoadTaskId_ea4_;
    int spriteLoadTaskId_ea8_;
    int profileStringsLoadTaskId_eac_;
#if !defined(jpn)
    int profileScriptLoadTaskId_eb0_;
#endif
    int accoladeNamesLoadTaskId_eb4_;
    unsigned char isFinished_eb8_;
    signed char protagonistObjectIndex_eb9_;
    unsigned char isPalsMenuRequested_eba_;
    unsigned char isPalsListFull_ebb_;
    Struct_ov008_02188f5c_2* pGuest_ebc_;
    unsigned char isBattleRecordsVisible_ec0_0_ : 1;
    unsigned char isStringListLoaded_ec0_1_ : 1;
    unsigned char hasLoadedAccoladeNames_ec0_2_ : 1;
    unsigned char isForceClosed_ec0_3_ : 1;
    unsigned char unknown_ec0_4_ : 4;
    void* pProfileScript_ec4_;
    unsigned int profileScriptSize_ec8_;
};

// USA: UpdateBattleRecordsDialogLoad_ov008_021895a8
extern "C" ARM void UpdateBattleRecordsDialogLoad_ov008_021895a8(Struct_ov008_02188f5c_3* battleRecordsScreen)
{
    GameState* gameState = GameState::GetInstance();
    char* gameResources = GetResources_0200fb8c((int*)gameState);
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    GetFontLoader_02094a00();
    signed char step = battleRecordsScreen->step_e9a_;
    if (step == 0)
    {
        if (!IsQueueEmpty_02046b08(*(void***)(gameResources
#if defined(jpn)
            + 0x34f0)))
#else
            + 0x3700)))
#endif
            return;
        SetFlags00(GetGameResources(), 0x10);
        SetGlobalFlags_020466e4(func_020d6c00(), 0xd);
        unsigned int gender;
        battleRecordsScreen->pTextBuffer_2a0_ = (char*)GetMessageWindow_020421a0()->unknown_5c_;
        gender = 0;
        Struct_ov008_02188f5c_2* guest = battleRecordsScreen->pGuest_ebc_;
        if (guest == NULL)
        {
            GameObject* partyMember = gameState->GetPartyMemberByIndex(battleRecordsScreen->protagonistObjectIndex_eb9_);
            if (partyMember == NULL)
            {
                func_ov008_0218b240(battleRecordsScreen);
                return;
            }
            Struct_ov005_0215840c_2* appearance = func_02053c6c((unsigned char*)partyMember);
            if (appearance != NULL)
                gender = appearance->gender_49c_0_;
        }
        else
        {
            gender = guest->battleRecords_38_.gender_16_0_;
        }
#if defined(jpn)
        char var8[0x40];
        sprintf(var8, gProfileTitlePathFormat_ov008_0218b4c8, gender);
        battleRecordsScreen->stringLoadTaskId_ea0_ = backgroundLoader->QueueLoadFile(gPlayerDetailsStringPath_ov008_0218b4f2, NULL);
        battleRecordsScreen->accoladeNamesLoadTaskId_eb4_ = backgroundLoader->QueueLoadFile(var8, NULL);
#else
        char accoladeArchiveName[0x40];
        char accoladeFileName[0x20];
        sprintf(accoladeArchiveName, gProfileTitlePathFormat_ov008_0218b4c8, gender);
        sprintf(accoladeFileName, gProfileTitleFileNameFormat_ov008_0218b4df, gender);
        battleRecordsScreen->stringLoadTaskId_ea0_ = backgroundLoader->QueueLoadFileInGP2(gPlayerDetailsStringPath_ov008_0218b4f2, gPlayerDetailsStringFileName_ov008_0218b508, NULL);
        battleRecordsScreen->accoladeNamesLoadTaskId_eb4_ = backgroundLoader->QueueLoadFileInGP2(accoladeArchiveName, accoladeFileName, NULL);
#endif
        battleRecordsScreen->bgLoadTaskId_ea4_ = backgroundLoader->QueueLoadFile(gTopMenuBGPath_ov008_0218b51a, NULL);
        battleRecordsScreen->spriteLoadTaskId_ea8_ = backgroundLoader->QueueLoadFile(gPlayerDetailsSpritePath_ov008_0218b52d, NULL);
        battleRecordsScreen->step_e9a_++;
    }
    else if (step == 1)
    {
        if (backgroundLoader->GetTaskStatus(battleRecordsScreen->stringLoadTaskId_ea0_))
        {
            void* stringFile;
            unsigned int stringFileSize;
            backgroundLoader->GetLoadedFileByID(battleRecordsScreen->stringLoadTaskId_ea0_, &stringFile, &stringFileSize);
            battleRecordsScreen->stringAllocator_214_.Reset();
            LoadStringList_020728ac(&battleRecordsScreen->stringList_278_, &battleRecordsScreen->stringAllocator_214_, stringFile, stringFileSize, 0, 0, 0);
            backgroundLoader->RemoveTask(battleRecordsScreen->stringLoadTaskId_ea0_);
            battleRecordsScreen->stringLoadTaskId_ea0_ = -1;
            battleRecordsScreen->step_e9a_++;
        }
    }
    else if (step == 2)
    {
        if (backgroundLoader->GetTaskStatus(battleRecordsScreen->accoladeNamesLoadTaskId_eb4_))
        {
            void* accoladeFile;
            unsigned int accoladeFileSize;
            backgroundLoader->GetLoadedFileByID(battleRecordsScreen->accoladeNamesLoadTaskId_eb4_, &accoladeFile, &accoladeFileSize);
            battleRecordsScreen->accoladeNameAllocator_264_.Reset();
            ((StringList*)(&battleRecordsScreen->accoladeNames_288_))->LoadFromMemory((SafeAllocator*)(&battleRecordsScreen->accoladeNameAllocator_264_), (const void*)(accoladeFile), accoladeFileSize);
            battleRecordsScreen->hasLoadedAccoladeNames_ec0_2_ = 1;
            backgroundLoader->RemoveTask(battleRecordsScreen->accoladeNamesLoadTaskId_eb4_);
            battleRecordsScreen->accoladeNamesLoadTaskId_eb4_ = -1;
            battleRecordsScreen->bgAllocator_200_.Reset();
            unsigned char bgIndices[2];
            unsigned char priorities[2];
            *(Struct_ov008_021895a8*)bgIndices = *(Struct_ov008_021895a8*)&data_ov008_0218b3b8[2];
            *(Struct_ov008_021895a8*)priorities = *(Struct_ov008_021895a8*)&data_ov008_0218b3b8[0];
            Struct_ov003_021594c4* bgLayer;
            for (int i = 0; i < 2; i++)
            {
                bgLayer = &battleRecordsScreen->bgLayers_d4_[i];
                ((BGLayer*)((unsigned char*)bgLayer))->ConfigureTextMode(0);
                bgLayer->isSubScreen_1c_0_ = 0;
                bgLayer->bgIndex_1c_4_ = bgIndices[i];
                ((BGLayer*)(bgLayer))->SetPriority(priorities[i]);
                ((BGLayer*)((BGLayer_0204b12c*)bgLayer))->AllocateIndexBuffer((SafeAllocator*)(&battleRecordsScreen->bgAllocator_200_));
                ((BGLayer*)((BGLayer_02020cb8_5*)bgLayer))->SetOffset(0, 0);
            }
            REG_BG1CNT = (REG_BG1CNT & 0x43) | 0x1d00;
            REG_BG2CNT = (REG_BG2CNT & 0x43) | 0x1e00;
            ColorEffect_ConfigureAlphaBlend((void*)REG_BLDCNT, 2, 1, 10, 6);
            battleRecordsScreen->step_e9a_++;
        }
    }
    else if (step == 3)
    {
        if (backgroundLoader->GetTaskStatus(battleRecordsScreen->bgLoadTaskId_ea4_))
        {
            char bgFileName[4];
            void* bgPacFile;
            unsigned int bgPacFileSize;
            backgroundLoader->GetLoadedFileByID(battleRecordsScreen->bgLoadTaskId_ea4_, &bgPacFile, &bgPacFileSize);
            int numFiles = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)bgPacFile));
            for (int i = 0; i < numFiles; i++)
            {
                unsigned int bgFileSize;
                void* bgFile = GetFileInPACByIndex((void*)((PacEntry_02020aec*)bgPacFile), i, (const char**)((void**)bgFileName), (unsigned int*)((int*)&bgFileSize));
                if (bgFile != NULL)
                    ((BGLayer*)(&battleRecordsScreen->bgLayers_d4_[1]))->ProcessGraphicsFile((const void*)bgFile, (SafeAllocator*)(&battleRecordsScreen->bgAllocator_200_), bgFileSize);
            }
            backgroundLoader->RemoveTask(battleRecordsScreen->bgLoadTaskId_ea4_);
            battleRecordsScreen->bgLoadTaskId_ea4_ = -1;
            Struct_ov003_021594c4* clearedBGLayer;
            for (int i = 0; i < 2; i++)
            {
                clearedBGLayer = &battleRecordsScreen->bgLayers_d4_[i];
                ((BGLayer*)(clearedBGLayer))->SetTileInRectangle(0, 0, 0, 0x20, 0x19, 0);
                ((BGLayer*)((BGLayer_02020cb8_2*)clearedBGLayer))->CleanCacheAndUploadIndexBuffer((const void*)(0));
            }
            battleRecordsScreen->pCharacterData_2a4_ = battleRecordsScreen->bgAllocator_200_.Allocate(0x800);
            SetTextWindowBuffers_0204c7a8((TextWindow_0204c7a8*)&battleRecordsScreen->textWindow_114_, &battleRecordsScreen->bgAllocator_200_, (int)battleRecordsScreen->pCharacterData_2a4_, 0x100);
            battleRecordsScreen->textWindow_114_.pBGLayer_4_ = &battleRecordsScreen->bgLayers_d4_[1];
            battleRecordsScreen->windowManager_18_.unknown_98_ = &battleRecordsScreen->bgLayers_d4_[0];
            battleRecordsScreen->windowManager_18_.unknown_b2_ = 2;
            SetTextWindowArray_0205cf78((TextWindowManager_0205cf78*)&battleRecordsScreen->windowManager_18_, (TextWindow_0205cf78_2*)&battleRecordsScreen->textWindow_114_, 1);
            for (unsigned char i = 0; i < 8; i++)
            {
                int metatileOffset = i * sizeof(Struct_ov006_021580b8);
                ((OBJSpriteSet::Metatile*)((Sprite_02043368_2*)((char*)battleRecordsScreen->pMetatiles_1f8_ + metatileOffset)))->Reset();
                ((Struct_ov006_021580b8*)((char*)battleRecordsScreen->pMetatiles_1f8_ + metatileOffset))->unknown_22_ = i + 4;
            }
            ((OBJSpriteSet::List*)((SpriteAnimationList_02043368*)battleRecordsScreen->pSpriteList_1fc_))->Reset();
            ((OBJSpriteSet*)((char*)battleRecordsScreen->pSpriteSet_1f4_))->Reset();
            battleRecordsScreen->pSpriteSet_1f4_->isSubScreen_50_ = 0;
            Struct_ov008_02188d74* spriteSet = battleRecordsScreen->pSpriteSet_1f4_;
            spriteSet->inline_ov008_02188d74(battleRecordsScreen->pMetatiles_1f8_, 8);
            battleRecordsScreen->pSpriteSet_1f4_->pSpriteList_3c_ = battleRecordsScreen->pSpriteList_1fc_;
            battleRecordsScreen->step_e9a_++;
        }
    }
    else if (step == 4)
    {
        if (backgroundLoader->GetTaskStatus(battleRecordsScreen->spriteLoadTaskId_ea8_))
        {
            char spriteFileName[4];
            void* spritePacFile;
            unsigned int spritePacFileSize;
            backgroundLoader->GetLoadedFileByID(battleRecordsScreen->spriteLoadTaskId_ea8_, &spritePacFile, &spritePacFileSize);
            int numSpriteFiles = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)spritePacFile));
            battleRecordsScreen->spriteAllocator_23c_.Reset();
            for (int i = 0; i < numSpriteFiles; i++)
            {
                unsigned int spriteFileSize;
                ((OBJSpriteSet*)(battleRecordsScreen->pSpriteSet_1f4_))->LoadFromNitroFile((void*)(GetFileInPACByIndex((void*)((PacEntry_02020aec*)spritePacFile), i, (const char**)((void**)spriteFileName), (unsigned int*)((int*)&spriteFileSize))), spriteFileSize, (SafeAllocator*)(&battleRecordsScreen->spriteAllocator_23c_));
            }
            backgroundLoader->RemoveTask(battleRecordsScreen->spriteLoadTaskId_ea8_);
            battleRecordsScreen->spriteLoadTaskId_ea8_ = -1;
            REG_BG0CNT = (REG_BG0CNT & ~3) | 2;
            REG_BG1CNT = (REG_BG1CNT & ~3) | 1;
            REG_BG2CNT = REG_BG2CNT & ~3;
            REG_BG3CNT = (REG_BG3CNT & ~3) | 3;
            REG_DISPCNT = (REG_DISPCNT & ~0x1f00) | 0x1700;
            RequestFontLoad_02094b34(GetFontLoader_02094a00(), 0x6b, 0x206, 0, 0);
            battleRecordsScreen->step_e9a_++;
        }
    }
    else if (step == 5)
    {
        if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00()))
        {
            func_ov008_0218aa24(battleRecordsScreen);
#if defined(jpn)
            battleRecordsScreen->profileStringsLoadTaskId_eac_ = backgroundLoader->QueueLoadFile(gProfileStringPath_ov008_0218b544, NULL);
#else
            battleRecordsScreen->profileStringsLoadTaskId_eac_ = backgroundLoader->QueueLoadFileInGP2(gProfileStringPath_ov008_0218b544, gProfileStringFileName_ov008_0218b559, NULL);
            battleRecordsScreen->profileScriptLoadTaskId_eb0_ = backgroundLoader->QueueLoadFileInGP2(gProfileGreetingPath_ov008_0218b56a, gProfileGreetingFileName_ov008_0218b57f, NULL);
#endif
            battleRecordsScreen->state_e99_ = 1;
            battleRecordsScreen->step_e9a_ = 0;
        }
    }
}
