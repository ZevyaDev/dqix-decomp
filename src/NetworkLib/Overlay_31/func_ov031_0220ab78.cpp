#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern unsigned char gSSLSessionCache_ov031_0224e3b8[0x170];

// USA: ClearSSLSessionCache_ov031_0220ab78
extern "C" ARM void ClearSSLSessionCache_ov031_0220ab78(void) {
	VectorizedMemset(gSSLSessionCache_ov031_0224e3b8, 0, 0x170);
}
