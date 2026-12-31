#include <globaldefs.h>

struct Struct_ov025_021e88d8 {
    int loadTaskId_0_;
    unsigned short effectId_4_;
    unsigned short effectFileNumber_6_;
    unsigned char effectNameKind_8_;
    unsigned char loadState_9_;
};

extern "C" void* FindFreeBattleEffectLoad_ov025_021eb3e0(void* bactResources);

// USA: RequestBattleEffectLoad_ov025_021eb188
extern "C" ARM int RequestBattleEffectLoad_ov025_021eb188(void* bactResources, struct Struct_ov025_021e88d8* effectLoad) {
    char* loadEntry = (char*)bactResources + 0x194 + 0x400;
    unsigned char loadIndex = 0;
    while (loadIndex < 4) {
        if (*(unsigned short*)(loadEntry + 4) == effectLoad->effectId_4_) {
            return 1;
        }
        loadIndex++;
        loadEntry += 0xc;
    }
    struct Struct_ov025_021e88d8* freeLoad = (struct Struct_ov025_021e88d8*)FindFreeBattleEffectLoad_ov025_021eb3e0(bactResources);
    if (freeLoad == 0 || effectLoad == 0) {
        return 0;
    }
    freeLoad->effectId_4_ = effectLoad->effectId_4_;
    freeLoad->effectFileNumber_6_ = effectLoad->effectFileNumber_6_;
    freeLoad->effectNameKind_8_ = effectLoad->effectNameKind_8_;
    freeLoad->loadState_9_ = 1;
    return 1;
}
