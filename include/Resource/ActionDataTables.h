#pragma once

#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct Struct_02079808;
struct Struct_02079bac;

struct Struct_02079a58 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int stringsSize_1_4_ : 19;
    unsigned int isResolved_3_7_ : 1;
    void* pEntries_4_;
    void* pStrings_8_;
};

struct Struct_02079bac_2 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int trailingBlockSize_1_4_ : 19;
    unsigned int isResolved_3_7_ : 1;
    Struct_02079bac* pEntries_4_;
    unsigned char* pTrailingBlock_8_;
};

typedef int (*Type_02079900)(void*, Struct_02079808*);
typedef void (*Type_02079bac)(Struct_02079bac_2*, void*);
typedef void (*Type_02079bac_2)(Struct_02079bac_2*);

extern "C" int LoadActionTable_02079a58(Struct_02079a58* actionTable, SafeAllocator* allocator, void* fileData,
                            Type_02079900 entryCallback,
                            void (*tableCallback)(Struct_02079a58*)
#if !defined(jpn)
                            , SafeAllocator* stringsAllocator
#endif
);

extern "C" int LoadActionDamageTable_02079bac(Struct_02079bac_2* damageTable, SafeAllocator* allocator, void* fileData,
                            Type_02079bac entryCallback, Type_02079bac_2 tableCallback
#if !defined(jpn)
                            , SafeAllocator* trailingBlockAllocator
#endif
);

extern "C" int func_02079808(void* arg0, Struct_02079808* arg1);

struct ActionTables_02108e10 {
    Struct_02079a58 actionTable_0_;
    Struct_02079a58 battleActionTable_c_;
    Struct_02079bac_2 damageTable_18_;
    Struct_02079bac_2 battleDamageTable_24_;
};

extern "C" ActionTables_02108e10* GetActionTables_020797dc();

extern "C" void LoadActionTables_02079900(ActionTables_02108e10* actionTables, SafeAllocator* allocator);
extern "C" void LoadBattleActionTables_02079cf8(ActionTables_02108e10* actionTables, SafeAllocator* allocator
#if !defined(jpn)
                            , SafeAllocator* stringsAllocator
#endif
);

