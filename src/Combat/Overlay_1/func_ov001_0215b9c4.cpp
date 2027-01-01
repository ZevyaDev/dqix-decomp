#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int ResolveEventObjectIndex_ov001_0215ad2c(int scriptObjectId);
extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);
extern "C" void ResetEventObjectSlot_ov001_0215acb4(void* eventObjectSlot);

struct Struct_ov001_02165880_9 { int unknown_0_; unsigned char* pEventObjectSlots_4_; };
extern Struct_ov001_02165880_9 data_ov001_02165880;

struct Struct_ov001_0215b9c4 { int unknown_0_; int objectIndex_4_; char unknown_8_[8]; };

// USA: RunRemoveEventObjectScriptCommand_ov001_0215b9c4
extern "C" ARM int RunRemoveEventObjectScriptCommand_ov001_0215b9c4(void* args) {
	GameState* gameState = GameState::GetInstance();
	if (gameState == 0) return 0;
	int objectIndex = ResolveEventObjectIndex_ov001_0215ad2c(GetScriptValueAsInt_ov017_021d60f4(args));
	GameObject* object = gameState->GetGameObjectByIndex(objectIndex);
	if (object == 0) return 0;
	((Object3D*)((unsigned char*)object))->Destroy();
	ClearGameObjectByIndex_0200fd48(gameState, objectIndex);
	if (data_ov001_02165880.pEventObjectSlots_4_ != 0) {
		int i;
		for (i = 0; i < 0x20; i++) {
			unsigned char* eventObjectSlots = data_ov001_02165880.pEventObjectSlots_4_;
			int objectType = *(int*)(eventObjectSlots + i * 0x10);
			if (objectType == 1) {
				struct Struct_ov001_0215b9c4* eventObjectSlot = (struct Struct_ov001_0215b9c4*)eventObjectSlots + i;
				if (objectIndex == eventObjectSlot->objectIndex_4_) {
					ResetEventObjectSlot_ov001_0215acb4((void*)eventObjectSlot);
				}
			}
		}
	}
	return 1;
}
