#include <globaldefs.h>

// USA: GetWirelessLegacyBossID_ov017_021b1fa8
extern "C" ARM unsigned char GetWirelessLegacyBossID_ov017_021b1fa8(void* wirelessTask) {
	return ((unsigned char*)wirelessTask)[0x28];
}
