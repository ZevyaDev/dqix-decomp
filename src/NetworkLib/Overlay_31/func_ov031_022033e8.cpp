#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void StartSSLConnectionClose_ov031_0220a9b0(void*);
struct Struct_ov031_02203398;
extern "C" ARM void StartTCPConnectionClose_ov031_02203398(Struct_ov031_02203398* connection);

// USA: StartConnectionClose_ov031_022033e8
extern "C" ARM void StartConnectionClose_ov031_022033e8(void) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection == NULL) return;
	if (*((unsigned char*)connection + 9) != 0) {
		StartSSLConnectionClose_ov031_0220a9b0(connection);
	}
	StartTCPConnectionClose_ov031_02203398((Struct_ov031_02203398*)connection);
}
