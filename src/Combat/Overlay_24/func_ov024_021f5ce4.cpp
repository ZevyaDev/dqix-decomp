#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(int battle, short* indices, int maxCount, int filterFlags);
struct Struct_ov024_021dd028_5;
extern "C" int HasSuperHighTension_ov024_021dd260(struct Struct_ov024_021dd028_5* combatant);

struct Struct_ov024_021f5ce4 { int pBattle_0_; };
struct Struct_ov024_021fed9c { short combatantIndices_0_[8]; };
extern struct Struct_ov024_021fed9c gInitialEnemyCombatantIndices_ov024_021fed9c;

// USA: func_ov024_021f5ce4
extern "C" ARM int func_ov024_021f5ce4(struct Struct_ov024_021f5ce4* arg0, int arg1, int arg2, int* arg3, void* arg4) {
    struct Struct_ov024_021fed9c var0 = gInitialEnemyCombatantIndices_ov024_021fed9c;
    int var1 = CollectEnemyCombatantIndices_ov000_0215eb1c(arg0->pBattle_0_, var0.combatantIndices_0_, 8, 1);
    if (var1 <= 0) return 0;
    *arg3 = 0;
    for (int var2 = 0; var2 < var1; var2++) {
        GameObject* var3 = GetCombatantByID(arg0->pBattle_0_, var0.combatantIndices_0_[var2]);
        if (var3 && !HasSuperHighTension_ov024_021dd260((struct Struct_ov024_021dd028_5*)var3)) {
            (*arg3)++;
        }
    }
    if (*arg3 <= 0) return 0;
    *arg3 = var1;
    memcpy(arg4, var0.combatantIndices_0_, 0x10);
    return 1;
}
