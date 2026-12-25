#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Graphics/SPRSprite.h"


struct Struct_ov000_021820fc { unsigned char unknown_0_; unsigned char unknown_1_; short unknown_2_; short unknown_4_; };
extern "C" void func_ov000_021820fc(struct Struct_ov000_021820fc* arg0);

// USA: ReleaseHitsBanner_ov000_021823a4
extern "C" ARM void ReleaseHitsBanner_ov000_021823a4(char* hitsBanner) {
    int i;
    for (i = 0; i < 13; i++) {
        ((SPRSprite*)((struct Struct_02012fa4*)(hitsBanner + i * 0x88)))->Release();
    }
    func_ov000_021820fc((struct Struct_ov000_021820fc*)(hitsBanner + 0x6e8));
}
