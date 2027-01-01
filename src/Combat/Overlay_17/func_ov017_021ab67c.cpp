#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void EnablePlayerControl_020397c0(void* object);

// USA: EndDoorZoneChangeTask_ov017_021ab67c
extern "C" ARM void EndDoorZoneChangeTask_ov017_021ab67c(unsigned char* task) {
    task[1] = 1;
    EnablePlayerControl_020397c0(GameState::GetInstance()->GetUnknownGameObject());
}
