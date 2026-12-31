#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

extern "C" int CanGainKnightWatch_02089160(unsigned char* stats);
extern "C" void SetKnightWatch_02089174(unsigned char* stats);
extern "C" int GetNextActionResult_ov000_0215e958(int battle);

struct Struct_ov024_021e5e80 { char unknown_0_[0x10]; int pBattle_10_; };

// USA: func_ov024_021e5e80
extern "C" ARM void func_ov024_021e5e80(struct Struct_ov024_021e5e80* arg0, int arg1) {
	GameObject* var0 = GetCombatantByID(arg0->pBattle_10_, arg1);
	if (!var0) return;
	if (!CanGainKnightWatch_02089160((unsigned char*)var0->currentStats_)) return;
	if (!GetNextActionResult_ov000_0215e958(arg0->pBattle_10_)) return;
	SetKnightWatch_02089174((unsigned char*)var0->currentStats_);
}
