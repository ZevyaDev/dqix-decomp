#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Graphics/SPRSprite.h"


struct Struct_ov000_021820fc { unsigned char chainLevel_0_; unsigned char previousChainLevel_1_; short appearTimer_2_; short hideTimer_4_; };
extern "C" void ClearChainDisplayState_ov000_021820fc(struct Struct_ov000_021820fc* displayState);

// USA: func_ov000_021823a4
extern "C" ARM void func_ov000_021823a4(char* arg0) {
    int var0;
    for (var0 = 0; var0 < 13; var0++) {
        ((SPRSprite*)((struct Struct_02012fa4*)(arg0 + var0 * 0x88)))->Release();
    }
    ClearChainDisplayState_ov000_021820fc((struct Struct_ov000_021820fc*)(arg0 + 0x6e8));
}
