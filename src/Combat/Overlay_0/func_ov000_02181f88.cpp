#include <globaldefs.h>

extern "C" int CollectEffectObjectIndex_ov000_02181990(int, void*);

// USA: CollectFourthEffectObjectIndex_ov000_02181f88
extern "C" ARM int CollectFourthEffectObjectIndex_ov000_02181f88(int battle, int action, void* indices) {
	return CollectEffectObjectIndex_ov000_02181990(3, indices);
}
