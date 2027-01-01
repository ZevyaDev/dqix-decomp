#include <globaldefs.h>

// USA: GetTargetCombatantIndex_ov000_0215ff80
extern "C" ARM int GetTargetCombatantIndex_ov000_0215ff80(char* target, int index) {
	if (index >= 3) {
		return -1;
	}
	return (index < 0) ? -1 : *(short*)(target + index * 2 + 0xe);
}
