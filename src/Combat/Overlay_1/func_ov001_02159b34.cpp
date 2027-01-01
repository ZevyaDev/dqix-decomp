#include <globaldefs.h>

extern int gEventObjectSlots_ov001_02165884;
extern "C" int StopEventActorAnimation_ov001_021646b8(int eventObjectSlots, int actorIndex);

// USA: UpdateActorAnimationStopCommand_ov001_02159b34
extern "C" ARM int UpdateActorAnimationStopCommand_ov001_02159b34(void* command, void* actorState) {
	StopEventActorAnimation_ov001_021646b8(gEventObjectSlots_ov001_02165884, *(int*)((char*)actorState + 0x70));
	return 0;
}
