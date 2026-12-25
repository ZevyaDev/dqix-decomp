#include <globaldefs.h>
extern "C" int ResolveHostName_ov031_02204c84(int hostName);

// USA: func_ov031_02217f9c
extern "C" ARM int func_ov031_02217f9c(void* arg0) {
	return ResolveHostName_ov031_02204c84(*(int*)((char*)arg0 + 0x1124));
}
