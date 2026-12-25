#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void* UnloadZone_ov017_0219bf74(void);

struct Struct_ov003_0217bd38 {
    SafeAllocator* pParentAllocator_0_;
    SafeAllocator modelAllocator_4_;
    SafeAllocator subBGAllocator_18_;
    SafeAllocator mainBGAllocator_2c_;
};

// USA: func_ov003_0217bd38
extern "C" ARM void func_ov003_0217bd38(Struct_ov003_0217bd38* arg0) {
    arg0->pParentAllocator_0_ = (SafeAllocator*)UnloadZone_ov017_0219bf74();
    void* var0 = arg0->pParentAllocator_0_->Allocate(0x32000);
    arg0->modelAllocator_4_.CreateTypeA(var0, 0x32000);
    arg0->modelAllocator_4_.Reset();
    void* var1 = arg0->pParentAllocator_0_->Allocate(0x6800);
    arg0->subBGAllocator_18_.CreateTypeA(var1, 0x6800);
    arg0->subBGAllocator_18_.Reset();
    void* var2 = arg0->pParentAllocator_0_->Allocate(0x6800);
    arg0->mainBGAllocator_2c_.CreateTypeA(var2, 0x6800);
    arg0->mainBGAllocator_2c_.Reset();
}
