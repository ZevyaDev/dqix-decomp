#include <globaldefs.h>

extern "C" int CollectEffectObjectIndex_ov000_02181990(int, void*);

// USA: CollectFirstEffectObjectIndex_ov000_02181f4c
extern "C" ARM int CollectFirstEffectObjectIndex_ov000_02181f4c(int battle, int action, void* indices) {
	return CollectEffectObjectIndex_ov000_02181990(0, indices);
}
