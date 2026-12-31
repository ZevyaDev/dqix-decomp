#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020d9ae8_48 = 0xb, Enum_020d9ae8_28 = 0x1c, Enum_020d9ae8_88 = 0x24 };
#else
enum { Enum_020d9ae8_48 = 0x30, Enum_020d9ae8_64 = 0x40, Enum_020d9ae8_88 = 0x58 };
#endif
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/StringList.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct StringList_020727d8;
extern "C" void ResetStringList_020727d8(StringList_020727d8* stringList);

struct StringTable_0201099c_14;

struct Struct_02061c04_7 {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    unsigned char stringIndex_8_;
    unsigned char step_9_;
    unsigned char unknown_a_[2];
    int loadTaskId_c_;
};

// USA: ResetQuestMessageTask_020d9ae8
extern "C" ARM void ResetQuestMessageTask_020d9ae8(Struct_02061c04_7* task, int stringIndex) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x4a;
    task->stringIndex_8_ = stringIndex;
    task->step_9_ = 0;
    task->loadTaskId_c_ = -1;
    memset((char*)task + 0x10, 0, Enum_020d9ae8_48);
#if defined(jpn)
    ResetStringList_020727d8((StringList_020727d8*)((char*)task + Enum_020d9ae8_28));
#else
    ((StringList*)((StringTable_0201099c_14*)((char*)task + Enum_020d9ae8_64)))->Reset();
#endif
    ((SafeAllocator*)((char*)task + Enum_020d9ae8_88))->ResetAllocatorPointer();
}
