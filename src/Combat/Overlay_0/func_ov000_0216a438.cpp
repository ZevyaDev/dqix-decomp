#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov000_02169a40;
extern "C" void ClearBACTEntry_ov000_02169a40(struct Struct_ov000_02169a40* entry);

struct Struct_ov000_0216a438 {
    unsigned short* unknown_0_;
    unsigned short unknown_4_;
    unsigned int unknown_8_;
    struct Struct_ov000_0216a438* unknown_c_;
};

struct Struct_ov000_02184264_9 {
    struct Struct_ov000_0216a438* pFirstEntry_0_;
    struct Struct_ov000_0216a438* pLastEntry_4_;
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_9 gBACTParseState_ov000_02184264;

// USA: func_ov000_0216a438
extern "C" ARM int func_ov000_0216a438(void) {
    struct Struct_ov000_0216a438* var0 = (struct Struct_ov000_0216a438*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x10);
    ClearBACTEntry_ov000_02169a40((struct Struct_ov000_02169a40*)var0);
    var0->unknown_4_ = 3;
    var0->unknown_0_ = (unsigned short*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(var0->unknown_4_ * 2);
    var0->unknown_0_[0] = 1;
    var0->unknown_0_[1] = 2;
    var0->unknown_0_[2] = 0xdb;
    struct Struct_ov000_0216a438* var1 = gBACTParseState_ov000_02184264.pLastEntry_4_;
    if (var1 == 0) {
        gBACTParseState_ov000_02184264.pLastEntry_4_ = var0;
    } else {
        var1->unknown_c_ = var0;
        gBACTParseState_ov000_02184264.pLastEntry_4_ = var0;
    }
    if (!gBACTParseState_ov000_02184264.pFirstEntry_0_) {
        gBACTParseState_ov000_02184264.pFirstEntry_0_ = var0;
    }
    return 1;
}
