#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
struct Struct_020972e0 { unsigned int itemCount_0_0_:12, stringSectionSize_1_4_:19, isResolved_3_7_:1; };
struct Struct_02097248 { int unknown_0_, pModelName_4_, pName_8_; char unknown_c_[0x14]; };
struct Struct_020972e0_2 { void* unknown_0_; Struct_020972e0 unknown_4_; Struct_02097248* pItems_8_; void* pStrings_c_; };
extern "C" int GetMonsterListItemsSize_02097408(Struct_020972e0*);
extern "C" int ResolveMonsterListItemStrings_02097248(void*, Struct_02097248*);
extern "C" void MarkOmittedMonsterListItems_02097798(Struct_020972e0_2*);
// USA: LoadMonsterListFromMemory_020972e0
extern "C" ARM void LoadMonsterListFromMemory_020972e0(Struct_020972e0_2* monsterList, SafeAllocator* allocator, char* fileData) {
    if (allocator && fileData) {
        memcpy(&monsterList->unknown_4_, fileData, 4);
        int itemsSize = GetMonsterListItemsSize_02097408(&monsterList->unknown_4_);
        int stringSectionSize = monsterList->unknown_4_.stringSectionSize_1_4_;
        if (itemsSize)
            monsterList->pItems_8_ = (Struct_02097248*)allocator->Allocate(itemsSize);
        else
            monsterList->pItems_8_ = 0;
        monsterList->pStrings_c_ = stringSectionSize ? allocator->Allocate(stringSectionSize) : 0;
        if (monsterList->pItems_8_) memcpy(monsterList->pItems_8_, fileData + 4, itemsSize);
        if (monsterList->pStrings_c_) memcpy(monsterList->pStrings_c_, fileData + (GetMonsterListItemsSize_02097408(&monsterList->unknown_4_) + 4), stringSectionSize);
        int (*visitor)(void*, Struct_02097248*) = ResolveMonsterListItemStrings_02097248;
        if ((unsigned int)visitor && monsterList->pItems_8_) {
            Struct_02097248* item;
            int i;
            int itemCount;
            itemCount = monsterList->unknown_4_.itemCount_0_0_;
            if (itemCount && visitor) {
                item = monsterList->pItems_8_;
                for (i = 0; i < itemCount; i++, item++) ResolveMonsterListItemStrings_02097248(&monsterList->unknown_4_, item);
            }
        }
        monsterList->unknown_4_.isResolved_3_7_ = 1;
    }
    monsterList->unknown_0_ = monsterList->pItems_8_;
    MarkOmittedMonsterListItems_02097798(monsterList);
}
