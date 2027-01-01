#include <globaldefs.h>

// USA: GetAccountRecordUserId_ov031_0221170c
extern "C" ARM unsigned long long GetAccountRecordUserId_ov031_0221170c(unsigned int* userIdEntry) {
	return ((unsigned long long)userIdEntry[0] << 32) | (unsigned long long)userIdEntry[1];
}
