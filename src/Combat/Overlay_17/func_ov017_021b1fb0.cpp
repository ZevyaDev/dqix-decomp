#include <globaldefs.h>

// USA: GetWirelessLegacyBossLevel_ov017_021b1fb0
extern "C" ARM unsigned char GetWirelessLegacyBossLevel_ov017_021b1fb0(void* wirelessTask) {
	return ((unsigned char*)wirelessTask)[0x29];
}
