#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0202df68;
extern "C" void DestroyCharacterModel_ov023_021e4f18(void*);
extern "C" int GetFollowCamera_020100f8(char*);
extern "C" void EnableCameraFollow_020a2794(void*);
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68*, int);

// USA: ReleaseMenuCharacterModel_ov023_021fc6cc
extern "C" ARM void ReleaseMenuCharacterModel_ov023_021fc6cc(void* modelObject) {
    for (int i = 0; i < 2; i++) {
        DestroyCharacterModel_ov023_021e4f18((char*)modelObject + 0x20 + i * 0xc20);
    }
    void* camera = (void*)GetFollowCamera_020100f8((char*)GameState::GetInstance());
    EnableCameraFollow_020a2794(camera);
    SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)camera, *(int*)((char*)modelObject + 0x1000 + 0x860));
}
