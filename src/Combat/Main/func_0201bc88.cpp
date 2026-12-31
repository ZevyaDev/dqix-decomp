#include <globaldefs.h>

struct Struct_0201bc88;

// USA: SetSavedBrokenPotOrBarrelMask_0201bc88
extern "C" ARM void SetSavedBrokenPotOrBarrelMask_0201bc88(Struct_0201bc88* zone, unsigned short brokenPotOrBarrelMask) {
#if defined(jpn)
    *(unsigned short*)((char*)zone + 0x281a) = brokenPotOrBarrelMask;
#else
    *(unsigned short*)((char*)zone + 0x27da) = brokenPotOrBarrelMask;
#endif
}
