#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Graphics/BGLayer.h"

struct BGLayer_02020cb8;

struct Struct_ov003_02173c40 {
    int pParentAllocator_0_;
    class SafeAllocator modelAllocator_4_;
    class SafeAllocator subBGAllocator_18_;
    class SafeAllocator mainBGAllocator_2c_;
    unsigned char subBGLayer_40_[0x20];
    unsigned char mainBGLayer_60_[0x20];
    unsigned char enemyModel_80_[0xac];
    unsigned char unknown_12c_;
    signed char legacyBossID_12d_;
    int modelLoadTaskId_130_;
    int enemyAppearanceBGLoadTaskId_134_;
    int scriptBGLoadTaskId_138_;
    int enemyAppearanceScriptLoadTaskId_13c_;
    unsigned char unknown_140_;
    unsigned char unknown_141_;
    unsigned char unknown_142_;
    unsigned char unknown_143_;
    unsigned char unknown_144_[0x160 - 0x144];
    int pScrollingBackground_160_;
};

// USA: ResetLegacyBossMapGift_ov003_0217bcb8
extern "C" ARM void ResetLegacyBossMapGift_ov003_0217bcb8(Struct_ov003_02173c40* legacyBossMapGift) {
    legacyBossMapGift->pParentAllocator_0_ = 0;
    legacyBossMapGift->modelAllocator_4_.ResetAllocatorPointer();
    legacyBossMapGift->subBGAllocator_18_.ResetAllocatorPointer();
    legacyBossMapGift->mainBGAllocator_2c_.ResetAllocatorPointer();
    ((BGLayer*)((BGLayer_02020cb8*)legacyBossMapGift->subBGLayer_40_))->Reset();
    ((BGLayer*)((BGLayer_02020cb8*)legacyBossMapGift->mainBGLayer_60_))->Reset();
    ((Object3D*)legacyBossMapGift->enemyModel_80_)->Initialize();
    legacyBossMapGift->unknown_12c_ = 0;
    int noTaskId = legacyBossMapGift->unknown_12c_ - 1;
    legacyBossMapGift->legacyBossID_12d_ = noTaskId;
    legacyBossMapGift->modelLoadTaskId_130_ = noTaskId;
    legacyBossMapGift->enemyAppearanceBGLoadTaskId_134_ = noTaskId;
    legacyBossMapGift->scriptBGLoadTaskId_138_ = noTaskId;
    legacyBossMapGift->enemyAppearanceScriptLoadTaskId_13c_ = noTaskId;
    legacyBossMapGift->unknown_140_ = 0;
    legacyBossMapGift->unknown_141_ = 0;
    legacyBossMapGift->unknown_143_ = 0;
    legacyBossMapGift->unknown_142_ = 0;
    legacyBossMapGift->pScrollingBackground_160_ = 0;
    *(short*)((char*)legacyBossMapGift + 0x15c) = 0;
}
