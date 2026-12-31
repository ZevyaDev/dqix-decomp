#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x21c
#define REGION_OFFSET_1 0x57e4
#else
#define REGION_OFFSET_0 0x2a0
#define REGION_OFFSET_1 0x55f4
#endif

struct BattleSetup_020a36a8;
extern "C" int IsProtagonistBattleOwner_020a36a8(struct BattleSetup_020a36a8*);
extern "C" int GetCurrentSubOverlay_020a1fa8(void);
extern "C" void RestartBattleCommandInput_ov026_021dbf04(void*);

struct Struct_ov000_0216377c { char unknown_0_[REGION_OFFSET_0]; unsigned char* pBattleSetup_2a0_; };

// USA: ChangeBattleOwner_ov000_0216377c
extern "C" ARM void ChangeBattleOwner_ov000_0216377c(struct Struct_ov000_0216377c* battleScene, unsigned char ownerObjectIndex) {
    unsigned char* battleSetup = battleScene->pBattleSetup_2a0_;
    if (!battleSetup) return;
    battleSetup[0x2a] = ownerObjectIndex;
    if (IsProtagonistBattleOwner_020a36a8((struct BattleSetup_020a36a8*)battleScene->pBattleSetup_2a0_)) {
        *(int*)((char*)battleScene + REGION_OFFSET_1) |= 0x40000000;
    }
    if (GetCurrentSubOverlay_020a1fa8() == 3) {
        RestartBattleCommandInput_ov026_021dbf04(battleScene);
    }
}
