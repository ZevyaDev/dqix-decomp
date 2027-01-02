#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

extern "C" int func_ov004_0216aa10(void);
#if defined(jpn)
enum { Enum_ov004_0216aa70_19 = 18 };
#else
enum { Enum_ov004_0216aa70_19 = 19 };
#endif

struct Struct_ov004_021700ec { unsigned int unknown_0_[Enum_ov004_0216aa70_19]; };
extern struct Struct_ov004_021700ec gPalsMenuCallbacks_ov004_021700ec;
extern "C" void SetMenuCallbacks_ov011_02184a24(void*, void*, int);
extern "C" void SetMenuHostDisconnectedHandler_ov011_02184c28(void*, void*);

// USA: SetupPalsMenu_ov004_0216aa70
extern "C" ARM void SetupPalsMenu_ov004_0216aa70(SafeAllocator* allocator, void* menu) {
    struct Struct_ov004_021700ec callbackTemplate = gPalsMenuCallbacks_ov004_021700ec;
    void* callbacks = allocator->Allocate(sizeof(Struct_ov004_021700ec));
    memcpy(callbacks, &callbackTemplate, sizeof(Struct_ov004_021700ec));
    SetMenuCallbacks_ov011_02184a24(menu, callbacks, Enum_ov004_0216aa70_19);
    SetMenuHostDisconnectedHandler_ov011_02184c28(menu, (void*)func_ov004_0216aa10);
}
