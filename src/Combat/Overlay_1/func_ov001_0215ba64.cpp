#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int ResolveEventObjectIndex_ov001_0215ad2c(int scriptObjectId);
extern SafeAllocator* data_ov001_021658b8[8];
extern "C" void SetGameObjectByIndex_0200fd38(GameState* gameState, int index, GameObject* object);
struct Struct_0203d028_18;

// USA: RunCloneObjectScriptCommand_ov001_0215ba64
extern "C" ARM int RunCloneObjectScriptCommand_ov001_0215ba64(char* args, int argCount) {
	GameState* gameState = GameState::GetInstance();
	(int)BackgroundLoader::GetInstance();

	int eventObjectIndex = ResolveEventObjectIndex_ov001_0215ad2c(GetScriptValueAsInt_ov017_021d60f4(args));
	int cloneObjectIndex = ResolveEventObjectIndex_ov001_0215ad2c(GetScriptValueAsInt_ov017_021d60f4(args + 0x8));

	int allocatorIndex = 0;
	if (argCount >= 3) {
		allocatorIndex = GetScriptValueAsInt_ov017_021d60f4(args + 0x10);
	}

	SafeAllocator* allocator = data_ov001_021658b8[allocatorIndex];

	GameObject* object = gameState->GetGameObjectByIndex(eventObjectIndex);
	if (object == NULL) return 0;

	void* clone = allocator->Allocate(0xac);
	if (clone == NULL) return 0;

	((Object3D*)clone)->Initialize();
	object->obj3D_.ShallowCloneTo((Object3D*)clone);
	SetGameObjectByIndex_0200fd38(gameState, cloneObjectIndex, (GameObject*)clone);
	((Object3D*)((struct Struct_0203d028_18*)clone))->SetScale(0x10a, 0x10a, 0x10a);
	((Object3D*)clone)->MaybeSetBCFGAnimation(0, 0);
	return 1;
}
