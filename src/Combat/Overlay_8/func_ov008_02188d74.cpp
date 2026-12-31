
#include <globaldefs.h>

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include "Memory/SafeAllocator.h"
#include "Filesystem/BackgroundLoader.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/PAC.h"
#include "Resource/StringList.h"

struct Struct_0201099c_3;
struct Metatile_02043368_2;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;

struct Struct_ov006_021580b8
{
    char unknown_0_[0x28];
};

struct Struct_ov008_02188d74
{
    char unknown_0_[0x3c];
    void* pSpriteList_3c_;
    Struct_ov006_021580b8* pMetatiles_40_;
    char unknown_44_[4];
    unsigned int unknown_48_;
    short metatileCount_4c_;
    unsigned short unknown_4e_;
    unsigned char isSubScreen_50_;
    char unknown_51_[3];

    void inline_ov008_02188d74(Struct_ov006_021580b8* arg0, short arg1)
    {
        pMetatiles_40_ = arg0;
        metatileCount_4c_ = arg1;
    }
};


struct Struct_ov008_021842a0_2
{
    char unknown_0_[0x50];
    SafeAllocator subSpriteAllocator_50_;
    char unknown_64_[0xa0 - 0x50 - sizeof(SafeAllocator)];
    char unknown_a0_[0x18];
    char unknown_b8_[0x73c - 0xb8];
    Struct_ov008_02188d74* unknown_73c_;
    Struct_ov006_021580b8* unknown_740_;
    char unknown_744_[0xb12 - 0x744];
    unsigned char loadStep_b12_;
    char unknown_b13_[0xb20 - 0xb13];
    int loadTaskId_b20_;
};

// USA: LoadBattleRecordsSubScreenSprites_ov008_02188d74
extern "C" ARM int LoadBattleRecordsSubScreenSprites_ov008_02188d74(Struct_ov008_021842a0_2* battleRecords)
{
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    unsigned char loadStep = battleRecords->loadStep_b12_;
    if (loadStep == 0)
    {
        battleRecords->unknown_73c_ = NULL;
        battleRecords->unknown_740_ = NULL;
        battleRecords->subSpriteAllocator_50_.Reset();
        battleRecords->unknown_73c_ = (Struct_ov008_02188d74*)battleRecords->subSpriteAllocator_50_.Allocate(sizeof(Struct_ov008_02188d74));
        battleRecords->unknown_740_ = (Struct_ov006_021580b8*)battleRecords->subSpriteAllocator_50_.Allocate(sizeof(Struct_ov006_021580b8));
        ((OBJSpriteSet*)((char*)battleRecords->unknown_73c_))->Reset();
        battleRecords->unknown_73c_->isSubScreen_50_ = 1;
        Struct_ov008_02188d74* spriteSet = battleRecords->unknown_73c_;
        spriteSet->inline_ov008_02188d74(battleRecords->unknown_740_, 1);
        for (int i = 0; i < 1; i++)
            ((OBJSpriteSet::Metatile*)((Metatile_02043368_2*)&battleRecords->unknown_740_[i]))->Reset();
        battleRecords->loadTaskId_b20_ = backgroundLoader->QueueLoadFile(((StringList*)((Struct_0201099c_3*)&battleRecords->unknown_a0_))->GetString(LOW_REGION(4, 7)), NULL);
        battleRecords->loadStep_b12_++;
    }
    if (loadStep == 1 && backgroundLoader->GetTaskStatus(battleRecords->loadTaskId_b20_))
    {
        char spriteFileName[4];
        void* spritePacData;
        unsigned int spritePacSize;
        backgroundLoader->GetLoadedFileByID(battleRecords->loadTaskId_b20_, &spritePacData, &spritePacSize);
        int spriteFileCount = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)spritePacData));
        for (int i = 0; i < spriteFileCount; i++)
        {
            unsigned int spriteFileSize;
            void* spriteFileData = GetFileInPACByIndex((void*)((PacEntry_02020aec*)spritePacData), i, (const char**)((void**)spriteFileName), (unsigned int*)((int*)&spriteFileSize));
            if (spriteFileData != NULL)
                ((OBJSpriteSet*)(battleRecords->unknown_73c_))->LoadFromNitroFile((void*)(spriteFileData), spriteFileSize, (SafeAllocator*)(&battleRecords->subSpriteAllocator_50_));
        }
        backgroundLoader->RemoveTask(battleRecords->loadTaskId_b20_);
        battleRecords->loadTaskId_b20_ = -1;
        battleRecords->loadStep_b12_ = 0;
        return 1;
    }
    return 0;
}
