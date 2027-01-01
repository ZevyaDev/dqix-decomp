#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct Struct_020a8e9c;
struct Struct_020a8f70;
struct Struct_020a8fd0_2;
struct Struct_020a8e80;

struct Struct_020a9304 { unsigned char unknown_0_[24]; };
struct Struct_020a9304_2 { unsigned short unknown_0_[6]; };

struct Struct_020a8fd0_3 {
    unsigned short monsterId_0_;
    unsigned short maxHP_2_;
    unsigned short maxMP_4_;
    unsigned short agility_6_;
    unsigned short attack_8_;
    unsigned short defense_a_;
    unsigned int unknown_c_;
    struct Struct_020a9304 unknown_10_;
    unsigned int rewardExp_28_;
    unsigned int rewardGold_2c_;
    unsigned char dropRateIndex_30_;
    unsigned char dropRateIndex_31_;
    struct Struct_020a9304_2 actionIds_32_;
};

typedef void (*Type_020a8f70)(void*, void*);
typedef int (*Type_020a8fd0)(void*);

extern "C" int GetMonsterBattleDataOverrideEntriesSize_020a8f60(struct Struct_020a8e9c* overrides);
extern "C" int ForEachMonsterBattleDataOverride_020a8f70(struct Struct_020a8f70* overrides, Type_020a8f70 callback);
extern "C" void* BinarySearchMonsterBattleDataOverrides_020a9288(struct Struct_020a8fd0_2* overrides, int key, Type_020a8fd0 getKey);
extern "C" struct Struct_020a8fd0_3* CopyMonsterBattleDataOverride_020a9304(struct Struct_020a8fd0_3* outBattleDataOverride, struct Struct_020a8fd0_3* battleDataOverride);
extern "C" unsigned short GetMonsterBattleDataOverrideMonsterId_020a8e80(struct Struct_020a8e80* battleDataOverride);

struct Struct_020a8fd0 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int unknown_1_4_ : 19;
    unsigned int isResolved_3_7_ : 1;
    struct Struct_020a8fd0_3* pEntries_4_;
    void* pTrailingBlock_8_;
};

static inline void inline_020a8fd0(struct Struct_020a8fd0_3* arg0, struct Struct_020a8fd0_3* arg1) {
    struct Struct_020a8fd0_3 var0 = *arg0;
    CopyMonsterBattleDataOverride_020a9304(arg0, arg1);
    CopyMonsterBattleDataOverride_020a9304(arg1, &var0);
}

// USA: BuildMonsterBattleDataOverrides_020a8fd0
extern "C" ARM void BuildMonsterBattleDataOverrides_020a8fd0(struct Struct_020a8fd0* overrides, SafeAllocator* allocator, void* fileData, unsigned int fileSize, short* monsterIds, short monsterIdCount) {
    struct Struct_020a8fd0 fileTable;
    int sortEnd;
    int entryCount;
    short* monsterIdCursor;
    int foundCount;
    int countingIndex;
    int idCount;
    struct Struct_020a8fd0_3* destination;
    int copyingIndex;
    int forwardIndex;
    struct Struct_020a8fd0_3* previousEntry;
    struct Struct_020a8fd0_3* entry;
    int lastBackwardSwapIndex;
    struct Struct_020a8fd0_3* backwardEntry;
    int lastSwapIndex;
    int backwardIndex;
    int sortStart;
    if (allocator == 0 || fileData == 0 || fileSize == 0 || monsterIds == 0 || monsterIdCount <= 0) return;
    memset(overrides, 0, sizeof(struct Struct_020a8fd0));
    memset(&fileTable, 0, sizeof(struct Struct_020a8fd0));
    if (fileData != 0) {
        memcpy(&fileTable, fileData, 4);
        fileTable.pEntries_4_ = (struct Struct_020a8fd0_3*)((char*)fileData + 4);
        fileTable.pTrailingBlock_8_ = (char*)fileData + (GetMonsterBattleDataOverrideEntriesSize_020a8f60((struct Struct_020a8e9c*)&fileTable) + 4);
        if (!fileTable.isResolved_3_7_) {
            ForEachMonsterBattleDataOverride_020a8f70((struct Struct_020a8f70*)&fileTable, 0);
            fileTable.isResolved_3_7_ = 1;
            ((struct Struct_020a8fd0*)fileData)->isResolved_3_7_ = 1;
        }
    }
    foundCount = 0;
    monsterIdCursor = monsterIds;
    idCount = monsterIdCount;
    for (countingIndex = 0; countingIndex < idCount; countingIndex++, monsterIdCursor++) {
        if (BinarySearchMonsterBattleDataOverrides_020a9288((struct Struct_020a8fd0_2*)&fileTable, *monsterIdCursor, (Type_020a8fd0)GetMonsterBattleDataOverrideMonsterId_020a8e80) != 0) {
            foundCount++;
        }
    }
    overrides->pEntries_4_ = (struct Struct_020a8fd0_3*)allocator->Allocate(foundCount * sizeof(struct Struct_020a8fd0_3));
    if (overrides->pEntries_4_ != 0) {
        overrides->entryCount_0_0_ = foundCount;
        monsterIdCursor = monsterIds;
        destination = overrides->pEntries_4_;
        for (copyingIndex = 0; copyingIndex < idCount; copyingIndex++, monsterIdCursor++) {
            void* foundEntry = BinarySearchMonsterBattleDataOverrides_020a9288((struct Struct_020a8fd0_2*)&fileTable, *monsterIdCursor, (Type_020a8fd0)GetMonsterBattleDataOverrideMonsterId_020a8e80);
            if (foundEntry != 0) {
                memcpy(destination, foundEntry, sizeof(struct Struct_020a8fd0_3));
                destination++;
            }
        }
    }
    if (foundCount < 2 || overrides == 0) return;
    entryCount = overrides->entryCount_0_0_;
    if (overrides->pEntries_4_ == 0 || entryCount == 0) return;
    sortStart = 0;
    sortEnd = entryCount - 1;
    for (;;) {
        lastSwapIndex = -1;
        entry = overrides->pEntries_4_ + sortStart;
        for (forwardIndex = sortStart; forwardIndex < sortEnd; forwardIndex++) {
            if (entry[0].monsterId_0_ > entry[1].monsterId_0_) {
                lastSwapIndex = forwardIndex;
                inline_020a8fd0(&entry[0], &entry[1]);
            }
            entry++;
        }
        if (lastSwapIndex == -1) break;
        sortEnd = lastSwapIndex;
        lastBackwardSwapIndex = -1;
        backwardEntry = overrides->pEntries_4_ + sortEnd;
        for (backwardIndex = sortEnd; backwardIndex > sortStart; backwardIndex--) {
            previousEntry = backwardEntry - 1;
            if (previousEntry->monsterId_0_ > backwardEntry->monsterId_0_) {
                lastBackwardSwapIndex = backwardIndex;
                struct Struct_020a8fd0_3 backwardSwapCopy = *backwardEntry;
                CopyMonsterBattleDataOverride_020a9304(backwardEntry, previousEntry);
                CopyMonsterBattleDataOverride_020a9304(previousEntry, &backwardSwapCopy);
            }
            backwardEntry = previousEntry;
        }
        if (lastBackwardSwapIndex == -1) break;
        sortStart = lastBackwardSwapIndex;
    }
}
