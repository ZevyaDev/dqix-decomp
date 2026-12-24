#include <globaldefs.h>


struct Struct_ov031_0221e6e0 {
    int pSocket_0_;
    short eventMask_4_;
    short unknown_6_;
};

// USA: func_ov031_0221e6e0
extern "C" THUMB void func_ov031_0221e6e0(int arg0, Struct_ov031_0221e6e0* arg1) {
    arg1->pSocket_0_ = arg0;
    arg1->eventMask_4_ = 1;
}
