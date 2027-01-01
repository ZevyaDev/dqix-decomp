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

// USA: QueueBattleEffectLoadWithNameKind_ov025_021eb148
extern "C" ARM int QueueBattleEffectLoadWithNameKind_ov025_021eb148(void* bactResources, short effectId, int effectFileNumber, unsigned char effectNameKind) {
    struct Struct_ov025_021e88d8 effectLoad;
    ClearBattleEffectLoad_ov025_021e8a20(&effectLoad);
    effectLoad.effectId_4_ = effectId;
    effectLoad.effectFileNumber_6_ = effectFileNumber;
    effectLoad.effectNameKind_8_ = effectNameKind;
    return RequestBattleEffectLoad_ov025_021eb188(bactResources, &effectLoad);
}
