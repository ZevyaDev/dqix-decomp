#include <globaldefs.h>

extern "C" void CopyTaskToVRAM_ov017_021a4368(int queue, void* task);

// USA: CopyTaskQueueToVRAM_ov017_021a4358
extern "C" ARM void CopyTaskQueueToVRAM_ov017_021a4358(int queue) {
	CopyTaskToVRAM_ov017_021a4368(queue, *(void**)queue);
}
