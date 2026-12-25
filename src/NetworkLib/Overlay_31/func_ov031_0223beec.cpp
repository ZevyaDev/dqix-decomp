#include <globaldefs.h>

struct Struct_ov031_0223beec { unsigned short unknown_0_; unsigned char unknown_2_; unsigned char endIndex_3_; int pointers_4_[64]; };
extern "C" Struct_ov031_0223beec* func_ov031_0223beb8(int arg0);

// USA: CreateFilledPointerStack_ov031_0223beec
extern "C" ARM void CreateFilledPointerStack_ov031_0223beec(int objectCount, int objectAddress, int stride) {
    Struct_ov031_0223beec* stack = func_ov031_0223beb8(objectCount);
    for (int i = 0; i < objectCount; i++) {
        stack->pointers_4_[i] = objectAddress;
        objectAddress += stride;
    }
    stack->endIndex_3_ = objectCount;
}
