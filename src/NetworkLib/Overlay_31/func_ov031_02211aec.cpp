#include <globaldefs.h>

extern void* gNetworkError_ov031_0224e5a4;

// USA: HasNetworkError_ov031_02211aec
extern "C" ARM int HasNetworkError_ov031_02211aec(void) {
	return gNetworkError_ov031_0224e5a4 != NULL;
}
