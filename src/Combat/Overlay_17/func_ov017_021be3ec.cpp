#include <globaldefs.h>

extern int gSoundEffectManager_02108760;
extern "C" void UnloadExtraSoundSet_0205ebec(void* manager);

struct Struct_ov017_021a3ef0_17 { unsigned char unknown_0_; unsigned char isFinished_1_; };

// USA: EndGrottoDiscoveryTask_ov017_021be3ec
extern "C" ARM void EndGrottoDiscoveryTask_ov017_021be3ec(Struct_ov017_021a3ef0_17* task) {
	UnloadExtraSoundSet_0205ebec(&gSoundEffectManager_02108760);
	task->isFinished_1_ = 1;
}
