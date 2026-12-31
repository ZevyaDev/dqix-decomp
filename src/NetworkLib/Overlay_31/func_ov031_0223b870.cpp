#include <globaldefs.h>

struct Struct_ov031_0223d884 { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
struct Struct_ov031_0223bf2c { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
extern "C" void FreeLinkedList_ov031_0223d884(Struct_ov031_0223d884);
extern "C" void FreePointerStack_ov031_0223bf2c(Struct_ov031_0223bf2c);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);
struct Struct_ov031_0223b870 {
    char unknown_0_[0x220];
    void* pRangeList_220_;
    void* pFreeStack_224_;
};
extern Struct_ov031_0223b870* gOAMRangeAllocators_ov031_02290d28;
extern Struct_ov031_0223b870* data_ov031_02290d28_arg;

static inline void inline_ov031_0223b870(void* arg0) {
    typedef void (*Type_ov031_02222bdc)(void*);
    Type_ov031_02222bdc var0 = (Type_ov031_02222bdc)FreeLinkedList_ov031_0223d884;
    var0(arg0);
}
static inline void inline_ov031_0223b870_2(void* arg0) {
    typedef void (*Type_ov031_02222bdc)(void*);
    Type_ov031_02222bdc var0 = (Type_ov031_02222bdc)FreePointerStack_ov031_0223bf2c;
    var0(arg0);
}

// USA: func_ov031_0223b870
extern "C" ARM void func_ov031_0223b870() {
    int var0 = 0;
    unsigned int var1 = 0;
    do {
        inline_ov031_0223b870(((Struct_ov031_0223b870*)((char*)gOAMRangeAllocators_ov031_02290d28 + var1))->pRangeList_220_);
        inline_ov031_0223b870_2(((Struct_ov031_0223b870*)((char*)gOAMRangeAllocators_ov031_02290d28 + var1))->pFreeStack_224_);
        var0++;
        var1 += sizeof(Struct_ov031_0223b870);
    } while (var0 < 2);
    FreeAndClearPointer_ov031_0223cf70((void**)&data_ov031_02290d28_arg);
}
