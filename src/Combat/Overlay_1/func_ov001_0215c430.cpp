#include <globaldefs.h>

extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(void* actorIndex);
extern "C" void* QueueActorPathDurationCommand_ov001_0215a3d8(void* actorState, int duration);

// USA: func_ov001_0215c430
extern "C" ARM int func_ov001_0215c430(void* arg0) {
	void* var0 = GetEventActorState_ov001_0215ab20(GetScriptValueAsInt_ov017_021d60f4(arg0));
	if (!var0) return 0;
	int var1 = (int)GetScriptValueAsInt_ov017_021d60f4((char*)arg0 + 8);
	QueueActorPathDurationCommand_ov001_0215a3d8(var0, var1);
	return 1;
}
