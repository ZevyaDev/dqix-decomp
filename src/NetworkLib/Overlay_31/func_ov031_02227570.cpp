#include <globaldefs.h>

struct Struct_ov031_02227570 {
    unsigned int unknown_0_0_ : 4;
    unsigned int startFlags_0_4_ : 28;
};
extern int gWifiSetup_ov031_02250c0c;

// USA: HasWifiSetupStartFlag_ov031_02227570
extern "C" ARM int HasWifiSetupStartFlag_ov031_02227570(unsigned int flagMask) {
    struct Struct_ov031_02227570* startOptions = (struct Struct_ov031_02227570*)((char*)&gWifiSetup_ov031_02250c0c + 0x8);
    return (flagMask & startOptions->startFlags_0_4_) != 0;
}
