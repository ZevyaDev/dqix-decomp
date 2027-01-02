#include <globaldefs.h>

extern "C" int CollectEffectObjectIndex_ov000_02181990(int, void*);

// USA: CollectSecondEffectObjectIndex_ov000_02181f60
extern "C" ARM int CollectSecondEffectObjectIndex_ov000_02181f60(int battle, int action, void* indices) {
	return CollectEffectObjectIndex_ov000_02181990(1, indices);
}
