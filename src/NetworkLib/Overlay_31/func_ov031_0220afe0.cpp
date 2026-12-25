#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: InitMD5Hash_ov031_0220afe0
extern "C" ARM void InitMD5Hash_ov031_0220afe0(void* state) {
	VectorizedMemset(state, 0, 0x58);
	unsigned int* hashWords = (unsigned int*)state;
	hashWords[0] = 0x67452301;
	hashWords[1] = 0xefcdab89;
	hashWords[2] = 0x98badcfe;
	hashWords[3] = 0x10325476;
}
