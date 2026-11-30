#include <globaldefs.h>

extern "C" void DrawTask2D_ov017_021a3b40(int queue, void* task);

// USA: DrawTaskQueue2D_ov017_021a3b30
extern "C" ARM void DrawTaskQueue2D_ov017_021a3b30(int queue) {
	DrawTask2D_ov017_021a3b40(queue, *(void**)queue);
}
