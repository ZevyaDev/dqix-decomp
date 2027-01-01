#include <globaldefs.h>

extern "C" int SetPotOrBarrelBrokenAndLooted_ov017_021b6174(int zoneId, int potOrBarrelIndex, int containerId);

// USA: func_ov017_021cfe24
extern "C" ARM int func_ov017_021cfe24(void* arg0, char* arg1) {
    return SetPotOrBarrelBrokenAndLooted_ov017_021b6174(*(unsigned short*)(arg1 + 4), *(unsigned short*)(arg1 + 6), *(unsigned short*)(arg1 + 8));
}
