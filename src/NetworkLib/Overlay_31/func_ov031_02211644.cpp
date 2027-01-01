#include <globaldefs.h>

// USA: IsWifiAccountRecordChanged_ov031_02211644
extern "C" ARM int IsWifiAccountRecordChanged_ov031_02211644(void* accountRecord) {
	return (*(unsigned int*)((char*)accountRecord + 0x20) & 1) != 0;
}
