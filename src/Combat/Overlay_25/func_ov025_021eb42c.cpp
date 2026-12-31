#include <globaldefs.h>

struct Struct_ov025_021e88d8 {
    int loadTaskId_0_;
    short effectId_4_;
    short effectFileNumber_6_;
    unsigned char effectNameKind_8_;
    unsigned char loadState_9_;
};

extern "C" void ClearBattleEffectLoad_ov025_021e8a20(struct Struct_ov025_021e88d8* effectLoad);
extern "C" int RequestBattleEffectLoad_ov025_021eb188(void* bactResources, struct Struct_ov025_021e88d8* effectLoad);

// USA: QueueBattleEffectLoad_ov025_021eb42c
extern "C" ARM int QueueBattleEffectLoad_ov025_021eb42c(void* bactResources, short effectId, short effectFileNumber) {
    struct Struct_ov025_021e88d8 effectLoad;
    ClearBattleEffectLoad_ov025_021e8a20(&effectLoad);
    effectLoad.effectId_4_ = effectId;
    effectLoad.effectFileNumber_6_ = effectFileNumber;
    effectLoad.effectNameKind_8_ = 0;
    return RequestBattleEffectLoad_ov025_021eb188(bactResources, &effectLoad);
}
