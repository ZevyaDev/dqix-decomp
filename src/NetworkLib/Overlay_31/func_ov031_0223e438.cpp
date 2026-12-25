#include <globaldefs.h>

// USA: GetBase64TextLength_ov031_0223e438
extern "C" ARM int GetBase64TextLength_ov031_0223e438(int sourceLength) {
	return ((sourceLength + 2) / 3) * 4;
}
