#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "World/ZoneFeatures.h"

struct Struct_0201e480 {
    char  unknown_0_[0xc];
    void* pBoxes_c_;
    int   boxCount_10_;
    int   boxCapacity_14_;
};

// USA: func_0201e480
ARM void Struct_020134e0::func_0201e480(int arg0, SafeAllocator* arg1) {
    struct Struct_0201e480* var0 = (struct Struct_0201e480*)this;
    var0->pBoxes_c_ = arg1->Allocate(arg0 * 0x24);
    var0->boxCount_10_ = 0;
    var0->boxCapacity_14_ = arg0;
}
