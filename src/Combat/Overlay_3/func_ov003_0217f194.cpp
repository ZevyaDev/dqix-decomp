#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void SetInnReceptionHostDisconnected_ov003_0216d7ec(char* reception);

// USA: SetInnReceptionTaskHostDisconnected_ov003_0217f194
extern "C" ARM void SetInnReceptionTaskHostDisconnected_ov003_0217f194(char* task) {
	GameState::GetInstance();
	GetGameResources();
	char* reception = *(char**)(task + 0xc);
	if (reception != 0) SetInnReceptionHostDisconnected_ov003_0216d7ec(reception);
}
