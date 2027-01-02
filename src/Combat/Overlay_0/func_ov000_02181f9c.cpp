#include <globaldefs.h>

extern "C" int CollectEffectObjectIndex_ov000_02181990(int, void*);

// USA: CollectFifthEffectObjectIndex_ov000_02181f9c
extern "C" ARM int CollectFifthEffectObjectIndex_ov000_02181f9c(int battle, int action, void* indices) {
	return CollectEffectObjectIndex_ov000_02181990(4, indices);
}
