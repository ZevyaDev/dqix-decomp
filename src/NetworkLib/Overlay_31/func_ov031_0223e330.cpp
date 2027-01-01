#include <globaldefs.h>

extern char* gTaskLists_ov031_02290d9c;

// USA: SetTaskListEnabled_ov031_0223e330
extern "C" ARM void SetTaskListEnabled_ov031_0223e330(int listIndex, unsigned char isEnabled) {
	*(unsigned char*)(gTaskLists_ov031_02290d9c + (listIndex << 0x6) + 0x38) = isEnabled;
}
