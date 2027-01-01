#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Graphics/SPRSprite.h"


struct Struct_ov000_021820fc { unsigned char chainLevel_0_; unsigned char previousChainLevel_1_; short appearTimer_2_; short hideTimer_4_; };
extern "C" void ClearChainDisplayState_ov000_021820fc(struct Struct_ov000_021820fc* displayState);

// USA: ReleaseChainDisplay_ov000_021823a4
extern "C" ARM void ReleaseChainDisplay_ov000_021823a4(char* chainDisplay) {
    int i;
    for (i = 0; i < 13; i++) {
        ((SPRSprite*)((struct Struct_02012fa4*)(chainDisplay + i * 0x88)))->Release();
    }
    ClearChainDisplayState_ov000_021820fc((struct Struct_ov000_021820fc*)(chainDisplay + 0x6e8));
}
