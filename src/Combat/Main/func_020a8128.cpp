#include <globaldefs.h>

struct Struct_020a7f88;
extern "C" void ResetArrivalPoint_020a810c(struct Struct_020a7f88*);

// USA: ResetTeleportDestination_020a8128
extern "C" ARM void ResetTeleportDestination_020a8128(unsigned char* destination) {
    destination[0] = 0;
    destination[1] = 0xff;
    destination[2] = 0;
    *(int*)(destination + 4) = 0;
    *(short*)(destination + 0x18) = 0;
    ResetArrivalPoint_020a810c((struct Struct_020a7f88*)(destination + 8));
    *(short*)(destination + 0x1a) = 0;
    *(short*)(destination + 0x1c) = 0;
    *(int*)(destination + 0x20) = 0;
    *(int*)(destination + 0x24) = 0;
    *(int*)(destination + 0x28) = 0;
}
