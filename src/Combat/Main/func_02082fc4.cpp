#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02082fc4_2384 = 0x8b8 };
#else
enum { Enum_02082fc4_2384 = 0x950 };
#endif

#include "Combat/ResourceScriptEntry.h"
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
extern unsigned char g_fileScratchSpace[0x30000];
#include "Filesystem/FileIO.h"

extern "C" void* ClearLevelEntries_0208247c(void* levelEntries);

extern "C" void SetLevelStats_02083cbc(void* memberData, void* levelEntry, void* arg2);
extern "C" void CalculatePartyMemberStats_02083e28(void* memberData, int outStats);

extern char gVocationLevelDataPathFormat_020f1019[];
struct Struct_02082fc4 { unsigned int unknown_0_[5]; };
struct Struct_02082fc4_2 { unsigned char unknown_0_[0x18]; };
struct Struct_02082fc4_3 {
    Struct_02082fc4 requestedLevelEntry_0_;
    Struct_02082fc4 reachedLevelEntry_14_;
    Struct_02082fc4 levelUpGains_28_;
    Struct_02082fc4_2 attributeSusceptibilities_3c_;
};

// USA: LoadPartyMemberLevelStats_02082fc4
extern "C" ARM void LoadPartyMemberLevelStats_02082fc4(void* memberData, void* outLevelEntries) {
    char path[0x18];
    sprintf(path, gVocationLevelDataPathFormat_020f1019, *(int*)((char*)memberData + Enum_02082fc4_2384));
    BackgroundLoader::AddLockGlobal();
    unsigned int levelFileSize;
    void* levelFileData = LoadFileIntoMemory(path, &g_fileScratchSpace, &levelFileSize);
    if (levelFileData != NULL) {
        Struct_02082fc4_3 levelEntries;
        ClearLevelEntries_0208247c(&levelEntries);
        unsigned short level = *(unsigned short*)((char*)memberData + *(int*)((char*)memberData + Enum_02082fc4_2384) * 2 + 0x16c);
        ReadLevelEntries_02082490(&levelEntries, levelFileData, levelFileSize, level, 0);
        SetLevelStats_02083cbc(memberData, &levelEntries, &levelEntries.attributeSusceptibilities_3c_);
        CalculatePartyMemberStats_02083e28(memberData, 0);
        if (outLevelEntries != NULL) {
            Struct_02082fc4_3* destinationEntries = (Struct_02082fc4_3*)outLevelEntries;
            destinationEntries->requestedLevelEntry_0_ = levelEntries.requestedLevelEntry_0_;
            destinationEntries->reachedLevelEntry_14_ = levelEntries.reachedLevelEntry_14_;
            destinationEntries->levelUpGains_28_ = levelEntries.levelUpGains_28_;
            destinationEntries->attributeSusceptibilities_3c_ = levelEntries.attributeSusceptibilities_3c_;
        }
    }
    BackgroundLoader::RemoveLockGlobal();
}
