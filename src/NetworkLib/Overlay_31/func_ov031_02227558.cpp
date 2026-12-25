#include <globaldefs.h>

struct Struct_ov031_02227558 {
    unsigned int startPage_0_0_ : 4;
    unsigned int unknown_0_4_ : 28;
};

extern int gWifiSetup_ov031_02250c0c;

// USA: GetWifiSetupStartPage_ov031_02227558
extern "C" ARM unsigned int GetWifiSetupStartPage_ov031_02227558(void) {
    struct Struct_ov031_02227558* startOptions = (struct Struct_ov031_02227558*)((char*)&gWifiSetup_ov031_02250c0c + 0x8);
    return startOptions->startPage_0_0_;
}
