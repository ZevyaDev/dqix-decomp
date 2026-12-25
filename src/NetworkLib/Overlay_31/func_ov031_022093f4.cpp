#include <globaldefs.h>

extern "C" void ApplyRC4Keystream_ov031_0220bab8(void* state, void* bytes, int length);

// USA: func_ov031_022093f4
extern "C" ARM int func_ov031_022093f4(void* arg0, void* arg1, int arg2) {
	ApplyRC4Keystream_ov031_0220bab8((char*)arg0 + 0x1e0, arg1, arg2);
	return arg2;
}
