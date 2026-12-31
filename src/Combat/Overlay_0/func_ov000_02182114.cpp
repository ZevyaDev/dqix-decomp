#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Graphics/SPRSprite.h"

struct Struct_ov000_021820fc { unsigned char chainLevel_0_; unsigned char previousChainLevel_1_; short appearTimer_2_; short hideTimer_4_; };
extern "C" void ClearChainDisplayState_ov000_021820fc(struct Struct_ov000_021820fc* displayState);

struct Struct_ov000_02161e30_6 {
    Struct_02012fa4 unknown_0_[13];
    Struct_ov000_021820fc chain_6e8_;
};

// USA: ResetHitsBanner_ov000_02182114
extern "C" ARM void ResetHitsBanner_ov000_02182114(char* hitsBanner)
{
    Struct_ov000_02161e30_6* banner = (Struct_ov000_02161e30_6*)hitsBanner;
    int i;
    for (i = 0; i < 13; i++) {
        ((SPRSprite*)(&banner->unknown_0_[i]))->Reset();
    }
    ClearChainDisplayState_ov000_021820fc(&banner->chain_6e8_);
}
