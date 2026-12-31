#include <globaldefs.h>

// USA: GetWifiAccountId_ov031_022115d0
extern "C" ARM int GetWifiAccountId_ov031_022115d0(void* accountRecord) {
	return *(int*)((char*)accountRecord + 0x1c);
}
