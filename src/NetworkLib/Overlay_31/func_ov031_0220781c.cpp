#include <globaldefs.h>

// USA: WriteWordHighestByteFirst_ov031_0220781c
extern "C" ARM void WriteWordHighestByteFirst_ov031_0220781c(unsigned int value, unsigned char* outBytes) {
	outBytes[0] = (unsigned char)(value >> 0x18);
	outBytes[1] = (unsigned char)(value >> 0x10);
	outBytes[2] = (unsigned char)(value >> 0x8);
	outBytes[3] = (unsigned char)value;
}
