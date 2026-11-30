#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: InitSHA1Hash_ov031_0220b8a0
extern "C" ARM void InitSHA1Hash_ov031_0220b8a0(unsigned int* state) {
	VectorizedMemset(state, 0, 0x5c);
	state[0] = 0x67452301;
	state[1] = 0xefcdab89;
	state[2] = 0x98badcfe;
	state[3] = 0x10325476;
	state[4] = 0xc3d2e1f0;
}
