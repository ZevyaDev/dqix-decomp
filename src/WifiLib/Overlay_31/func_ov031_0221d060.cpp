#include <globaldefs.h>


extern int gAOSSSession_ov031_0224e6e0;

// USA: SetAOSSSessionStatus_ov031_0221d060
extern "C" THUMB void SetAOSSSessionStatus_ov031_0221d060(int status) {
    *(int*)((char*)&gAOSSSession_ov031_0224e6e0 + 0x10) = status;
}
