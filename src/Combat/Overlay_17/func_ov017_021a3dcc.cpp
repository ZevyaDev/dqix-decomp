#include <globaldefs.h>

extern "C" void DrawTask3D_ov017_021a3ddc(int queue, void* task);

// USA: DrawTaskQueue3D_ov017_021a3dcc
extern "C" ARM void DrawTaskQueue3D_ov017_021a3dcc(int queue) {
	DrawTask3D_ov017_021a3ddc(queue, *(void**)queue);
}
