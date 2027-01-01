#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_0219dffc_2824 = 0x8f8 };
#else
enum { Enum_ov017_0219dffc_2824 = 0xb08 };
#endif

// USA: SetAllocatorLayout_ov017_0219dffc
extern "C" ARM void SetAllocatorLayout_ov017_0219dffc(void* gameResources, int allocatorLayout) {
    *(int*)((char*)gameResources + 0x2000 + Enum_ov017_0219dffc_2824) = allocatorLayout;
}
