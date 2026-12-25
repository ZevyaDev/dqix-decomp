#include <globaldefs.h>
#include "NitroSDK/NetworkProtocolVersion.h"

// USA: IsSSLVersion3_ov031_02208aa0
extern "C" ARM int IsSSLVersion3_ov031_02208aa0(int majorVersion, int) {
	return majorVersion == 3;
}
