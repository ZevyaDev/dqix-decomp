#include <globaldefs.h>

extern "C" int CollectEffectObjectIndex_ov000_02181990(int, void*);

// USA: CollectThirdEffectObjectIndex_ov000_02181f74
extern "C" ARM int CollectThirdEffectObjectIndex_ov000_02181f74(int battle, int action, void* indices) {
	return CollectEffectObjectIndex_ov000_02181990(2, indices);
}
