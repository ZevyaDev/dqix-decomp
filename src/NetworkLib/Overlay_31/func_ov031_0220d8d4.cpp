#include <globaldefs.h>

extern int gAccessPointConnection_ov031_0224e53c;

// USA: InitAccessPointOptionFlags_ov031_0220d8d4
extern "C" ARM void InitAccessPointOptionFlags_ov031_0220d8d4(void) {
	*(unsigned int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2264) = 0xaaa082;
}
