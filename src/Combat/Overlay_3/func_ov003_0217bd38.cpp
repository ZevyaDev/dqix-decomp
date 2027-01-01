#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void* UnloadZone_ov017_0219bf74(void);

struct Struct_ov003_0217bd38 {
    SafeAllocator* pParentAllocator_0_;
    SafeAllocator modelAllocator_4_;
    SafeAllocator subBGAllocator_18_;
    SafeAllocator mainBGAllocator_2c_;
};

// USA: AllocateLegacyBossMapGiftBuffers_ov003_0217bd38
extern "C" ARM void AllocateLegacyBossMapGiftBuffers_ov003_0217bd38(Struct_ov003_0217bd38* legacyBossMapGift) {
    legacyBossMapGift->pParentAllocator_0_ = (SafeAllocator*)UnloadZone_ov017_0219bf74();
    void* modelBlock = legacyBossMapGift->pParentAllocator_0_->Allocate(0x32000);
    legacyBossMapGift->modelAllocator_4_.CreateTypeA(modelBlock, 0x32000);
    legacyBossMapGift->modelAllocator_4_.Reset();
    void* subBGBlock = legacyBossMapGift->pParentAllocator_0_->Allocate(0x6800);
    legacyBossMapGift->subBGAllocator_18_.CreateTypeA(subBGBlock, 0x6800);
    legacyBossMapGift->subBGAllocator_18_.Reset();
    void* mainBGBlock = legacyBossMapGift->pParentAllocator_0_->Allocate(0x6800);
    legacyBossMapGift->mainBGAllocator_2c_.CreateTypeA(mainBGBlock, 0x6800);
    legacyBossMapGift->mainBGAllocator_2c_.Reset();
}
