#include <globaldefs.h>
#include "Graphics/Model3D.h"

struct Struct_ov025_021ef988_14 {
#if defined(jpn)
    char unknown_0_[4];
#else
    char unknown1_0_[0xc];
#endif
    char* pBACTState_c_;
};

struct Struct_ov025_021e509c {
    char unknown_0_[8];
    unsigned char slotIndex_8_;
    unsigned char parentSlotIndex_9_;
    char unknown_a_[2];
    const char* pParentBoneName_c_;
};

struct Struct_ov025_021e509c_2 {
    char unknown_0_[8];
    Model3D* pModel_8_;
    char unknown_c_[0xac - 0xc];
    int hasBeffFile_ac_;
    char unknown_b0_[2];
    short parentObjectIndex_b2_;
    short parentBoneIndex_b4_;
};

extern "C" void* GetEffectManager_02057924(void);
extern "C" Struct_ov025_021e509c_2* GetEffectSlotByObjectIndex_02058658(void* effectManager, int objectIndex);
extern "C" int* GetEffectObjectSlot_ov025_021e8cf0(char* bactResources, int slotIndex);
extern Struct_ov025_021ef988_14 data_ov025_021ef988;

// USA: func_ov025_021e509c
extern "C" ARM int func_ov025_021e509c(Struct_ov025_021e509c* arg0) {
    void* var0 = GetEffectManager_02057924();
    int* var1 = GetEffectObjectSlot_ov025_021e8cf0(data_ov025_021ef988.pBACTState_c_, arg0->slotIndex_8_);
    int* var2 = GetEffectObjectSlot_ov025_021e8cf0(data_ov025_021ef988.pBACTState_c_, arg0->parentSlotIndex_9_);
    if (var1 == 0 || var2 == 0) {
        return 1;
    }
    int var3 = *var2;
    Struct_ov025_021e509c_2* var4 = GetEffectSlotByObjectIndex_02058658(var0, *var1);
    Struct_ov025_021e509c_2* var5 = GetEffectSlotByObjectIndex_02058658(var0, var3);
    if (var4 == 0 || var5 == 0) {
        return 1;
    }
    if (var5->hasBeffFile_ac_ != 0) {
        return 1;
    }
    var4->parentObjectIndex_b2_ = var3;
    if (arg0->pParentBoneName_c_ != 0 && var5->pModel_8_ != 0) {
        var4->parentBoneIndex_b4_ = var5->pModel_8_->GetBoneIndex(arg0->pParentBoneName_c_);
    }
    return 1;
}
