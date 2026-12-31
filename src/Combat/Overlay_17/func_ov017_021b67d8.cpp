#if defined(jpn)
enum {Enum_ov017_021b67d8_1788=0x4ec, Enum_ov017_021b67d8_1844=0x524, Enum_ov017_021b67d8_204=0xc8};
#else
enum {Enum_ov017_021b67d8_1788=0x6fc, Enum_ov017_021b67d8_1844=0x734, Enum_ov017_021b67d8_204=0xcc};
#endif
#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_020a1e54(int isPreviousReloaded);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" void LoadFileTables_020a0c0c(void);
struct Queue_02038598_5;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" void* func_0202ae18(void);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021b67d8 {
    unsigned char unknown_0_[0x8];
    SafeAllocator allocator_8_;
    unsigned char unknown_1c_[0x24 - 0x8 - sizeof(SafeAllocator)];
    void* pPattyMenu_24_;
};

struct Struct_ov017_021b67d8_2 {
    unsigned char unknown_0_[Enum_ov017_021b67d8_1788];
    struct Queue_02038598_5* pTaskQueue_6fc_;
    unsigned char unknown_700_[Enum_ov017_021b67d8_1844 - Enum_ov017_021b67d8_1788 - 4];
    unsigned char* pEventTask_734_;
};

// USA: FreePattyMenuTaskMemory_ov017_021b67d8
extern "C" ARM void FreePattyMenuTaskMemory_ov017_021b67d8(struct Struct_ov017_021b67d8* task) {
    if (task->pPattyMenu_24_ != NULL) {
        task->pPattyMenu_24_ = NULL;
        func_020a1e54(1);
    }

    void* block = task->allocator_8_.GetSignedAllocator();
    if (block != NULL) {
        task->allocator_8_.Destroy();
        func_02012da4(&gMainHeap_02114e20, block);
    }

    LoadFileTables_020a0c0c();

    int var1 = 1;
    struct Struct_ov017_021b67d8_2* resourcesBase = (struct Struct_ov017_021b67d8_2*)((char*)GetGameResources() + 0x3000);
    struct Queue_02038598_5* taskQueue = resourcesBase->pTaskQueue_6fc_;
    unsigned char* eventTask = resourcesBase->pEventTask_734_;

    if (IsTypeInQueue_02046b60(taskQueue, 0x18) != 0) {
        var1 = 0;
    }
    if (IsTypeInQueue_02046b60(taskQueue, 4) != 0) {
        if (eventTask[Enum_ov017_021b67d8_204] == 1) {
            var1 = 0;
        }
    }
    if (var1 == 0) {
        return;
    }

    char* wireless = (char*)func_0202ae18();
    wireless[0x1000 + 0x11] = 1;
}
