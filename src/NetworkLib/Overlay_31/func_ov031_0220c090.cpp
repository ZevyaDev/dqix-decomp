#include <globaldefs.h>

// USA: GetBigNumberTopWordAs48Bits_ov031_0220c090
extern "C" ARM unsigned long long GetBigNumberTopWordAs48Bits_ov031_0220c090(unsigned short* top) {
	return (unsigned long long)(*top) << 32;
}
