#include <globaldefs.h>

#include "NitroSDK/Interrupts.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif

struct Struct_ov031_0223db7c {
    Struct_ov031_0223db7c* pPrevious_0_;
    Struct_ov031_0223db7c* pNext_4_;
};

struct Struct_ov031_0223db7c_2 {
    Struct_ov031_0223db7c listNode_0_;
    unsigned short firstCharacter_8_;
    unsigned short characterCount_a_;
};

struct Struct_ov031_0223db7c_3 {
    Struct_ov031_0223db7c_2 unknown_0_[32];
    Struct_ov031_0223db7c_2 frontNode_180_;
    Struct_ov031_0223db7c_2 backNode_18c_;
    void* unknown_198_;
    void* pFreeStack_19c_;
};

struct Struct_ov031_0223db7c_4 {
    Struct_ov031_0223db7c_3 allocators_0_[2];
};

extern Struct_ov031_0223db7c_4* gOBJCharacterAllocators_ov031_02290d64;
extern "C" void* PopPointerFromStack_ov031_0223bfa0(void*);
extern "C" void InsertListNodeBefore_ov031_0223d8d8(void*, void*);
extern "C" void func_020c9be0();

static inline Struct_ov031_0223db7c_3* inline_ov031_0223db7c(int arg0) {
    Struct_ov031_0223db7c_3* var0 = gOBJCharacterAllocators_ov031_02290d64->allocators_0_;
    var0 += arg0;
    return var0;
}

// USA: func_ov031_0223db7c
extern "C" ARM void* func_ov031_0223db7c(int arg0, int arg1, unsigned char arg2, int* arg3) {
    Struct_ov031_0223db7c_2* var0 = static_cast<Struct_ov031_0223db7c_2*>(PopPointerFromStack_ov031_0223bfa0(inline_ov031_0223db7c(arg0)->pFreeStack_19c_));
    Struct_ov031_0223db7c_2* var1;
    Struct_ov031_0223db7c_2* var2;
    unsigned long var3;
    int var4;
    int var5 = ((arg1 + 3) & ~3) >> 2;
    var0->characterCount_a_ = var5;
    var3 = DisableSpecificInterrupts(1);
    if (arg2) {
        var1 = &inline_ov031_0223db7c(arg0)->frontNode_180_;
        if (var1 != &inline_ov031_0223db7c(arg0)->backNode_18c_) {
            do {
                var2 = (Struct_ov031_0223db7c_2*)var1->listNode_0_.pNext_4_;
                var4 = var1->firstCharacter_8_ + var1->characterCount_a_;
                if (var4 + var5 <= var2->firstCharacter_8_) {
                    var0->firstCharacter_8_ = var4;
                    InsertListNodeBefore_ov031_0223d8d8(var2, var0);
                    break;
                }
                var1 = var2;
            } while (var1 != &gOBJCharacterAllocators_ov031_02290d64->allocators_0_[arg0].backNode_18c_);
        }
        if (var1 == &gOBJCharacterAllocators_ov031_02290d64->allocators_0_[arg0].backNode_18c_) {
            func_020c9be0();
        }
    } else {
        var1 = &inline_ov031_0223db7c(arg0)->backNode_18c_;
        if (var1 != &inline_ov031_0223db7c(arg0)->frontNode_180_) {
            do {
                var2 = (Struct_ov031_0223db7c_2*)var1->listNode_0_.pPrevious_0_;
                var4 = var1->firstCharacter_8_ - var5;
                if (var4 >= var2->firstCharacter_8_ + var2->characterCount_a_) {
                    var0->firstCharacter_8_ = var4;
                    InsertListNodeBefore_ov031_0223d8d8(var1, var0);
                    break;
                }
                var1 = var2;
            } while (var1 != &gOBJCharacterAllocators_ov031_02290d64->allocators_0_[arg0].frontNode_180_);
        }
        if (var1 == &gOBJCharacterAllocators_ov031_02290d64->allocators_0_[arg0].frontNode_180_) {
            func_020c9be0();
        }
    }
    *arg3 = var0->firstCharacter_8_;
    EnableSpecificInterrupts(var3);
    return var0;
}
