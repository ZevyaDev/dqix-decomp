#include <globaldefs.h>


extern int gAOSSSession_ov031_0224e6e0;

// USA: GetAOSSSessionStatus_ov031_0221d06c
extern "C" THUMB int GetAOSSSessionStatus_ov031_0221d06c(void) {
    return *(int*)((char*)&gAOSSSession_ov031_0224e6e0 + 0x10);
}
