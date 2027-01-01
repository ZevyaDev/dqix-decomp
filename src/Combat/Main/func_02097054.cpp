#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020da150 func_020dbb58
#endif

struct Struct_02097054 {
    char unknown_0_[0xc];
    unsigned char animationNameCount_c_;
    char unknown_d_[0x1f];
    union {
        char** pAnimationNames_2c_;
        unsigned int firstAnimationNameIndex_2c_;
    };
};
struct Struct_02097054_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    unsigned int unknown_4_0_ : 31;
    unsigned int isInitialized_7_7_ : 1;
    Struct_02097054 entries_8_[1];
};
struct Struct_02097054_3 {
    unsigned short entryCount_0_;
    unsigned short unknown_2_;
    unsigned int unknown_4_0_ : 31;
    unsigned int isInitialized_7_7_ : 1;
    Struct_02097054* pEntries_8_;
    unsigned int* pStrings_c_;
};
struct Struct_02097054_4 {
    unsigned short entryCount_0_;
    char unknown_2_[6];
    Struct_02097054* pEntries_8_;
    int unknown_c_;
};
struct Struct_02096fd8;
struct Struct_02097000_2;
struct Struct_02097000;
struct Struct_02097054_5;
struct Struct_02097054_6;
extern "C" int GetMonsterInfoStringsOffset_02096fd8(Struct_02096fd8*);
extern "C" int ForEachMonsterInfo_02097000(Struct_02097000_2*, void (*)(Struct_02097000_2*, Struct_02097000*));
extern "C" Struct_02097054_6* BinarySearchMonsterInfoTable_020971a8(Struct_02097054_5*, int, int (*)(Struct_02097054_6*));
extern "C" short GetMonsterInfoId_02096f78(unsigned char*);
extern "C" char* ResolveMonsterInfoStringOffset_02096f80(Struct_02097054_3*, unsigned int, int);
extern "C" char* func_020da150(SafeAllocator*, const char*);

// USA: LoadMonsterInfo_02097054
extern "C" ARM void LoadMonsterInfo_02097054(Struct_02097054_4* monsterInfoTable, SafeAllocator* allocator, Struct_02097054_2* fileData, int fileSize, short monsterId) {
    Struct_02097054_3 fileTable;
    memset(monsterInfoTable, 0, 0x10);
    if (monsterId < 0) return;
    if (fileData != 0) {
        memcpy(&fileTable, fileData, 8);
        fileTable.pEntries_8_ = fileData->entries_8_;
        fileTable.pStrings_c_ = (unsigned int*)((char*)fileData + (8 + GetMonsterInfoStringsOffset_02096fd8((Struct_02096fd8*)&fileTable)));
        if (fileTable.isInitialized_7_7_ == 0) {
            ForEachMonsterInfo_02097000((Struct_02097000_2*)&fileTable, 0);
            fileTable.isInitialized_7_7_ = 1;
            fileData->isInitialized_7_7_ = 1;
        }
    }
    Struct_02097054* fileEntry = (Struct_02097054*)BinarySearchMonsterInfoTable_020971a8((Struct_02097054_5*)&fileTable, monsterId, (int (*)(Struct_02097054_6*))GetMonsterInfoId_02096f78);
    Struct_02097054* monsterInfo = (Struct_02097054*)allocator->Allocate(0x30);
    if (fileEntry == 0 || monsterInfo == 0) return;
    memcpy(monsterInfo, fileEntry, 0x30);
    short animationNameCount = monsterInfo->animationNameCount_c_;
    char** animationNames = (char**)allocator->Allocate(animationNameCount * 4);
    unsigned int* stringOffsets = (unsigned int*)(fileTable.pEntries_8_ + fileTable.entryCount_0_) + fileEntry->firstAnimationNameIndex_2c_;
    monsterInfo->pAnimationNames_2c_ = animationNames;
    for (int i = 0; i < animationNameCount; i++) {
        unsigned int stringOffset = *stringOffsets;
        stringOffsets++;
        char* animationName = ResolveMonsterInfoStringOffset_02096f80(&fileTable, stringOffset, 0);
        *animationNames = func_020da150(allocator, animationName);
        animationNames++;
    }
    monsterInfoTable->entryCount_0_ = 1;
    monsterInfoTable->pEntries_8_ = monsterInfo;
}
