#include <globaldefs.h>

// USA: SetBACTBattle_ov025_021e8a4c
extern "C" ARM void SetBACTBattle_ov025_021e8a4c(char* bactResources, int battle) {
	*(int*)(bactResources + 0xc) = battle;
}
