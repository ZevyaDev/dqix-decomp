#include <globaldefs.h>

extern "C" void ClearEventCameraMotion_ov001_021575ec(void*);

// USA: func_ov001_02158324
extern "C" ARM int func_ov001_02158324(void* arg0, char* arg1) {
	ClearEventCameraMotion_ov001_021575ec(arg1 + 0x15c);
	return 0;
}
