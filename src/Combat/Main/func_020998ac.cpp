#include <globaldefs.h>

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif
class AllocatorUnion;
extern "C" int func_02012da4(AllocatorUnion*, void*);

extern AllocatorUnion gMainHeap_02114e20;

// USA: FreeMapListEntries_020998ac
extern "C" ARM int FreeMapListEntries_020998ac(int* mapList) {
    return func_02012da4(&gMainHeap_02114e20, (void*)(*mapList));
}
