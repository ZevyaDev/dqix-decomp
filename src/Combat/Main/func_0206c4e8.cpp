#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;

struct Struct_0206c4e8;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
    void* pAllocator_14_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206c4e8_2 {
    int scriptKey_0_;
    int maxX_4_;
    int maxZ_8_;
    int minX_c_;
    int minZ_10_;
    struct Struct_0206c4e8_2* pNext_14_;
};

struct Struct_0206c4e8 {
    unsigned char unknown_0_[0x40];
    struct Struct_0206c4e8_2* pTalkAreas_40_;
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206c4e8* pNextForNPC_70_;
};

// USA: func_0206c4e8
extern "C" ARM int func_0206c4e8(void* arg0) {
    struct Struct_0206c4e8* var0;
    struct Struct_0206c4e8_2* var1;
    int var2 = ((Script::Parameter*)((struct Struct_0201c1c8*)arg0))->ToInt();
    var0 = (Struct_0206c4e8*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, var2);
    if (var0 == 0) {
        return 0;
    }
    while (var0 != 0) {
        if (var0->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) {
            break;
        }
        var0 = var0->pNextForNPC_70_;
    }
    if (var0 == 0) {
        return 0;
    }

    var1 = (struct Struct_0206c4e8_2*)((SafeAllocator*)gNPCPlacementParseState_02108cec.pAllocator_14_)->Allocate(0x18);
    var1->maxX_4_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)arg0 + 8)))->ToFloat());
    var1->maxZ_8_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)arg0 + 0x10)))->ToFloat());
    var1->minX_c_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)arg0 + 0x18)))->ToFloat());
    var1->minZ_10_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)arg0 + 0x20)))->ToFloat());
    var1->scriptKey_0_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)arg0 + 0x28)))->ToInt();
    var1->pNext_14_ = 0;

    if (var0->pTalkAreas_40_ == 0) {
        var0->pTalkAreas_40_ = var1;
        return 1;
    }
    {
        struct Struct_0206c4e8_2* var3 = var0->pTalkAreas_40_;
        while (var3->pNext_14_ != 0) {
            var3 = var3->pNext_14_;
        }
        var3->pNext_14_ = var1;
    }
    return 1;
}
