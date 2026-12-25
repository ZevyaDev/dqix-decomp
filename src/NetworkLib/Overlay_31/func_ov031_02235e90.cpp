#include <globaldefs.h>

extern char* gConnectionSettings_ov031_02290cfc;
extern "C" void ParseAddressDigits_ov031_022366d8(void*, char*);

// USA: func_ov031_02235e90
extern "C" ARM void func_ov031_02235e90(void* arg0) {
    ParseAddressDigits_ov031_022366d8(arg0, gConnectionSettings_ov031_02290cfc + 0x4f0);
}
