#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" void FreeInnReceptionTask_ov003_0217f118(void* task);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void EnableCameraTurning_020a27ac(void* camera);
extern "C" void ClearCameraFlags_020a28b0(unsigned char* camera, int flags);

// USA: EndInnReceptionTaskAndRestoreControl_ov003_0217f1b8
extern "C" ARM void EndInnReceptionTaskAndRestoreControl_ov003_0217f1b8(unsigned char* task) {
    GameState* gameState = GameState::GetInstance();
    unsigned int* gameResources = (unsigned int*)((int)GetGameResources());
    FreeInnReceptionTask_ov003_0217f118(task);
    EnablePlayerControl_020397c0(gameState->GetUnknownGameObject());
    int camera = GetFollowCamera_020100f8((char*)gameState);
    EnableCameraTurning_020a27ac((void*)camera);
    ClearCameraFlags_020a28b0((unsigned char*)camera, 2);
    ClearFlags04((GameResources*)gameResources, 0xc0);
    task[1] = 1;
}
