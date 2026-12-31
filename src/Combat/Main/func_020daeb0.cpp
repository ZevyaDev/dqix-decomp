#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void EnableCameraTurning_020a27ac(void* camera);
extern "C" void ClearCameraFlags_020a28b0(unsigned char* camera, int flags);

extern "C" void CloseRoomSelectMenu_ov003_0217dc40(int roomSelectMenu);
extern "C" void EndRoomSelectTask_020dae08(void* task);

// USA: AbortRoomSelectTask_020daeb0
extern "C" ARM void AbortRoomSelectTask_020daeb0(void* task) {
    GameState* gameState = GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    int roomSelectMenu = *(int*)((char*)task + 0xc);
    if (roomSelectMenu != 0) {
        CloseRoomSelectMenu_ov003_0217dc40(roomSelectMenu);
    }
    EndRoomSelectTask_020dae08(task);
    EnablePlayerControl_020397c0(gameState->GetUnknownGameObject());
    int followCamera = GetFollowCamera_020100f8((char*)gameState);
    EnableCameraTurning_020a27ac((void*)followCamera);
    ClearCameraFlags_020a28b0((unsigned char*)followCamera, 2);
    ClearFlags04(gameResources, 0xc0);
    *((unsigned char*)task + 1) = 1;
}
