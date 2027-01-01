#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;

struct Struct_0206d734;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206d734 {
    unsigned char unknown_0_[0xa];
    unsigned char unknown_a_;
    unsigned char unknown_b_[0x44 - 0xb];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x60 - 0x46];
    int promptHeightOffset_60_;
    unsigned char unknown_64_[0x70 - 0x64];
    struct Struct_0206d734* pNextForNPC_70_;
};

// USA: RunSetNPCTalkPromptCommand_0206d734
extern "C" ARM int RunSetNPCTalkPromptCommand_0206d734(void* params, int numParams) {
    struct Struct_0206d734* placement;
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    placement = (Struct_0206d734*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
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
    {
        unsigned char promptMode = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
        placement->unknown_a_ = (placement->unknown_a_ & ~0x38) | ((promptMode & 7) << 3);
    }
    if (numParams > 2) {
        placement->promptHeightOffset_60_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x10)))->ToFloat());
    }
    return 1;
}
