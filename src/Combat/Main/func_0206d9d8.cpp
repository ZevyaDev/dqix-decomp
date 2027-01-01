#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0206d9d8;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206d9d8 {
    unsigned char unknown_0_[0xa];
    unsigned char unknown_a_;
    unsigned char unknown_b_[0x20 - 0xb];
    unsigned short tintColor_20_;
    unsigned char unknown_22_[0x44 - 0x22];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206d9d8* pNextForNPC_70_;
};

// USA: RunSetNPCTintColorCommand_0206d9d8
extern "C" ARM int RunSetNPCTintColorCommand_0206d9d8(void* params) {
    struct Struct_0206d9d8* placement;
    int red;
    int green;
    int blue;
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    placement = (Struct_0206d9d8*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
    if (placement == 0) {
        return 0;
    }
    while (placement != 0) {
        if (placement->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) {
            break;
        }
        placement = placement->pNextForNPC_70_;
    }
    if (placement == 0) {
        return 0;
    }
    red = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    green = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
    blue = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x18)))->ToInt();
    placement->tintColor_20_ = (unsigned short)(red | (green << 5) | (blue << 10));
    placement->unknown_a_ |= 0x80;
    return 1;
}
