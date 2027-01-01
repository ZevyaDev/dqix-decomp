#include <globaldefs.h>
#include "Graphics/BGLayer.h"

struct BGLayer_02020cb8;
struct BGControlSave_02074b64;
extern "C" void SaveSubBGControl_02074b64(struct BGControlSave_02074b64* save);

// USA: ResetVocationDisplay_ov003_0215376c
extern "C" ARM void ResetVocationDisplay_ov003_0215376c(char* vocationDisplay) {
    *(int*)(vocationDisplay + 0x0) = 0;
    *(int*)(vocationDisplay + 0x4) = 0;
    *(int*)(vocationDisplay + 0x8) = 0;
    *(int*)(vocationDisplay + 0xc) = 0;
    *(int*)(vocationDisplay + 0x14) = 0;
    *(int*)(vocationDisplay + 0x10) = 0;
    ((BGLayer*)((struct BGLayer_02020cb8*)(vocationDisplay + 0x18)))->Reset();
    int invalidId;
    *(unsigned char*)(vocationDisplay + 0x48) = 0;
    *(unsigned char*)(vocationDisplay + 0x49) = 0;
    invalidId = *(unsigned char*)(vocationDisplay + 0x49) - 1;
    *(int*)(vocationDisplay + 0x4c) = invalidId;
    *(int*)(vocationDisplay + 0x50) = invalidId;
    *(int*)(vocationDisplay + 0x54) = invalidId;
    *(unsigned char*)(vocationDisplay + 0x59) = invalidId;
    *(unsigned char*)(vocationDisplay + 0x5a) = 0;
    *(unsigned char*)(vocationDisplay + 0x5b) = 0;
    *(unsigned char*)(vocationDisplay + 0x5d) = 0;
    *(unsigned char*)(vocationDisplay + 0x58) = 0;
    SaveSubBGControl_02074b64((struct BGControlSave_02074b64*)(vocationDisplay + 0x38));
}
