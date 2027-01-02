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

// USA: RunBACTAttachEffectToEffectCommand_ov025_021e509c
extern "C" ARM int RunBACTAttachEffectToEffectCommand_ov025_021e509c(Struct_ov025_021e509c* command) {
    void* effectManager = GetEffectManager_02057924();
    int* objectSlot = GetEffectObjectSlot_ov025_021e8cf0(data_ov025_021ef988.pBACTState_c_, command->slotIndex_8_);
    int* parentSlot = GetEffectObjectSlot_ov025_021e8cf0(data_ov025_021ef988.pBACTState_c_, command->parentSlotIndex_9_);
    if (objectSlot == 0 || parentSlot == 0) {
        return 1;
    }
    int parentObjectIndex = *parentSlot;
    Struct_ov025_021e509c_2* effectSlot = GetEffectSlotByObjectIndex_02058658(effectManager, *objectSlot);
    Struct_ov025_021e509c_2* parentEffectSlot = GetEffectSlotByObjectIndex_02058658(effectManager, parentObjectIndex);
    if (effectSlot == 0 || parentEffectSlot == 0) {
        return 1;
    }
    if (parentEffectSlot->hasBeffFile_ac_ != 0) {
        return 1;
    }
    effectSlot->parentObjectIndex_b2_ = parentObjectIndex;
    if (command->pParentBoneName_c_ != 0 && parentEffectSlot->pModel_8_ != 0) {
        effectSlot->parentBoneIndex_b4_ = parentEffectSlot->pModel_8_->GetBoneIndex(command->pParentBoneName_c_);
    }
    return 1;
}
