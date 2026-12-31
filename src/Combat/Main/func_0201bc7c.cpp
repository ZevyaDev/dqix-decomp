#include <globaldefs.h>

struct Struct_0201bc7c;

// USA: SetSavedOpenDoorMask_0201bc7c
extern "C" ARM void SetSavedOpenDoorMask_0201bc7c(Struct_0201bc7c* zone, unsigned short openDoorMask) {
#if defined(jpn)
    *(unsigned short*)((char*)zone + 0x2818) = openDoorMask;
#else
    *(unsigned short*)((char*)zone + 0x27d8) = openDoorMask;
#endif
}
