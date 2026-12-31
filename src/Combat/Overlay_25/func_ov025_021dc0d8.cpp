#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021dc0d8_668 = 0x218, Enum_ov025_021dc0d8_22865 = 0x5b41 };
#else
enum { Enum_ov025_021dc0d8_668 = 0x29c, Enum_ov025_021dc0d8_22865 = 0x5951 };
#endif

struct BattleAction_ov000_0215440c_2;
struct ActionActor_ov000_02160094;

extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);
extern "C" int GetUnwinnableBattleKind_ov000_0215fc60(char* battle);
extern "C" void ClearCombatantPathsAndUpdateTargets_ov025_021dfce0(void* battleScene);
extern "C" int PlanCombatantDestinations_ov025_021dffac(void* battleScene);
extern "C" void PlanCombatantPaths_ov025_021e0638(void* battleScene);

struct Struct_ov025_021dc0d8 {
    unsigned char unknown_0_0_ : 1;
    unsigned char unknown_0_1_ : 1;
    unsigned char hasPlannedPaths_0_2_ : 1;
    unsigned char unknown_0_3_ : 1;
    unsigned char unknown_0_4_ : 1;
    unsigned char unknown_0_5_ : 1;
    unsigned char unknown_0_6_ : 1;
    unsigned char unknown_0_7_ : 1;
};

// USA: PlanBattleActionMovement_ov025_021dc0d8
extern "C" ARM void PlanBattleActionMovement_ov025_021dc0d8(void* battleScene) {
    void* battle = *(void**)((char*)battleScene + Enum_ov025_021dc0d8_668);
    void* action = GetCurrentBattleAction_ov000_02160f20(battleScene);
    ClearCombatantPathsAndUpdateTargets_ov025_021dfce0(battleScene);
    if (GetUnwinnableBattleKind_ov000_0215fc60((char*)battle) != 0) {
        struct ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)action, 0);
        if (actor != NULL) {
            if (*(unsigned short*)((char*)actor + 0x20) == 0) {
                return;
            }
        }
    }
    {
        int planResult = PlanCombatantDestinations_ov025_021dffac(battleScene);
        unsigned char planResultByte = (unsigned char)planResult;
        struct Struct_ov025_021dc0d8* stagingFlags = (struct Struct_ov025_021dc0d8*)((char*)battleScene + Enum_ov025_021dc0d8_22865);
        stagingFlags->hasPlannedPaths_0_2_ = planResultByte;
        if (stagingFlags->hasPlannedPaths_0_2_ != 1) {
            return;
        }
    }
    PlanCombatantPaths_ov025_021e0638(battleScene);
}
