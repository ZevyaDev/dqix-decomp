#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void UpdateEquipMenuItemCommand_ov005_02158e04(void *equipMenuUI, unsigned int ticks);

// USA: UpdateEquipMenuItemCommandMode_ov005_0215c034
extern "C" ARM void UpdateEquipMenuItemCommandMode_ov005_0215c034(void *equipMenuUI) {
	unsigned int tickCount = GameState::GetInstance()->GetTickCount();
	if (tickCount == 0) tickCount = 1;
	UpdateEquipMenuItemCommand_ov005_02158e04(equipMenuUI, tickCount);
}
