#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

extern "C" void func_ov001_0215a79c(void);
extern "C" void func_ov001_0215a8dc(void);

struct Struct_ov001_02165880_2 { char unknown_0_[4]; void* pActors_4_; void* unknown_8_; char unknown_c_[0x1c - 0xc]; void* pActorStates_1c_; void* unknown_20_; void* unknown_24_; };
extern struct Struct_ov001_02165880_2 data_ov001_02165880;

// USA: InitEventBuffers_ov001_0215a850
extern "C" ARM void InitEventBuffers_ov001_0215a850(SafeAllocator* allocator) {
    void* var0 = allocator->Allocate(0x260);
    unsigned int entryOwnerSize = 0xa28;
    data_ov001_02165880.unknown_8_ = var0;
    void* var2 = allocator->Allocate(entryOwnerSize);
    unsigned int actorStateEntriesSize = 0x700;
    data_ov001_02165880.unknown_24_ = var2;
    void* var4 = allocator->Allocate(actorStateEntriesSize);
    unsigned int actorStatesSize = 0x84c0;
    data_ov001_02165880.unknown_20_ = var4;
    void* actorStates = allocator->Allocate(actorStatesSize);
    unsigned int actorsSize = 0x200;
    data_ov001_02165880.pActorStates_1c_ = actorStates;
    void* actors = allocator->Allocate(actorsSize);
    data_ov001_02165880.pActors_4_ = actors;
    memset(actors, 0, 0x200);
    func_ov001_0215a79c();
    func_ov001_0215a8dc();
}
