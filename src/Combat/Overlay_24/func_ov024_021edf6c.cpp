#include <globaldefs.h>

struct Struct_ov024_021edf6c { unsigned int unknown_0_; unsigned int id_4_0_ : 12; };

extern "C" int CollectEnemyActionTargets_ov000_02154a04(void* battle, int actorIndex, unsigned short actionId, int targetIndices);

// USA: SelectDefaultActionTargets_ov024_021edf6c
extern "C" ARM int SelectDefaultActionTargets_ov024_021edf6c(void** targetSelector, int actorIndex, struct Struct_ov024_021edf6c* actionData, int* count, int targetIndices) {
    *count = CollectEnemyActionTargets_ov000_02154a04(*targetSelector, actorIndex, actionData->id_4_0_, targetIndices);
    return 1;
}
