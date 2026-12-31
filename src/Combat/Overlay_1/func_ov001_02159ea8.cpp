#include <globaldefs.h>

// USA: SetEventActorIndex_ov001_02159ea8
extern "C" ARM void SetEventActorIndex_ov001_02159ea8(void* actorState, int actorIndex) {
	*(int*)((char*)actorState + 0x70) = actorIndex;
}
