#include <globaldefs.h>

// USA: CountLeadingZeros_ov031_0220db64
extern "C" ARM unsigned int CountLeadingZeros_ov031_0220db64(unsigned int value) {
	asm {
		clz value, value
	}
	return value;
}
