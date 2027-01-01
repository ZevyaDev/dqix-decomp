#include <globaldefs.h>

// USA: RequestKrakPotCloseOnHostDisconnect_ov006_021585ac
extern "C" ARM void RequestKrakPotCloseOnHostDisconnect_ov006_021585ac(void* menu) {
	unsigned char* menuBytes = (unsigned char*)menu;
	if (menuBytes[0x434] == 0) {
		menuBytes[0x434] = 1;
		menuBytes[0x433] = 1;
	}
}
