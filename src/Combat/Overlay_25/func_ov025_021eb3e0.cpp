#include <globaldefs.h>

struct Struct_ov025_021e88d8 {
    int loadTaskId_0_;
    unsigned short effectId_4_;
    unsigned short effectFileNumber_6_;
    unsigned char effectNameKind_8_;
    unsigned char loadState_9_;
};

extern "C" void ClearBattleEffectLoad_ov025_021e8a20(struct Struct_ov025_021e88d8* effectLoad);

// USA: FindFreeBattleEffectLoad_ov025_021eb3e0
extern "C" ARM void* FindFreeBattleEffectLoad_ov025_021eb3e0(void* bactResources) {
    struct Struct_ov025_021e88d8* effectLoad = (struct Struct_ov025_021e88d8*)((char*)bactResources + 0x194 + 0x400);
    unsigned char i = 0;
    while (i < 4) {
        if (effectLoad->loadState_9_ == 0) {
            ClearBattleEffectLoad_ov025_021e8a20(effectLoad);
            return effectLoad;
        }
        i++;
        effectLoad++;
    }
    return 0;
}
