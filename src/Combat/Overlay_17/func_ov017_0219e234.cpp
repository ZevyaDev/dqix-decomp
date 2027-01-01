#include <globaldefs.h>
#include "GameState/GameState.h"
struct Struct_ov017_0219d250_5;
struct Struct_ov017_0219d250_6;
struct Struct_ov017_0219d250_7;

extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void SetCameraFlags_020a28a0(unsigned char* camera, unsigned char flags);
extern "C" void func_020a289c(void);
typedef void (*Type_ov017_0219e234)(void*, int);
extern "C" void ClearCameraFlags_020a28b0(unsigned char* camera, int flags);

struct Struct_ov017_0219e234 {
	unsigned char zoneType_0_0_ : 4;
	unsigned char unknown_0_4_ : 3;
	unsigned char isCameraTurningAllowed_0_7_ : 1;
};

// USA: UpdateCameraTurningForZone_ov017_0219e234
extern "C" ARM void UpdateCameraTurningForZone_ov017_0219e234(Struct_ov017_0219d250_5* gameResources, Struct_ov017_0219d250_7* zoneEntry, Struct_ov017_0219d250_6* previousZoneMap, void* zoneMap) {
	GameState* gameState = GameState::GetInstance();
	int followCamera = GetFollowCamera_020100f8((char*)gameState);
	if (!followCamera) return;
	struct Struct_ov017_0219e234* zoneSettings = (struct Struct_ov017_0219e234*)((char*)zoneMap + 0xc);
	if (zoneSettings->zoneType_0_0_ == 0 || zoneSettings->isCameraTurningAllowed_0_7_ == 0) {
		SetCameraFlags_020a28a0((unsigned char*)followCamera, 0x10);
		((Type_ov017_0219e234)&func_020a289c)((void*)followCamera, 2);
		return;
	}
	ClearCameraFlags_020a28b0((unsigned char*)followCamera, 0x10);
}
