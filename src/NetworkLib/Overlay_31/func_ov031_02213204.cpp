#include <globaldefs.h>

#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" void func_020ca408(void*, void*, int);

// USA: SetConnectionDataSettings_ov031_02213204
extern "C" ARM void SetConnectionDataSettings_ov031_02213204(int connectionIndex, void *connectionSettings) {
	char *connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	func_020ca408(connectionSettings, connectionData + (connectionIndex << 8), 0xf0);
}
