#include <globaldefs.h>

extern char* gConnectionSettings_ov031_02290cfc;

// USA: GetConnectionSetupMethod_ov031_0223607c
extern "C" ARM unsigned char GetConnectionSetupMethod_ov031_0223607c(int connectionIndex) {
    return *(unsigned char*)(gConnectionSettings_ov031_02290cfc + (connectionIndex << 8) + 0xe7);
}
