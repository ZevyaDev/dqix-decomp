#include <globaldefs.h>

extern "C" int RequestWirelessChannelMeasurement_020d6b34(int callback, short arg1, short arg2, short channel, unsigned short arg4);

// USA: func_ov031_02239e48
extern "C" ARM int func_ov031_02239e48(int arg0, short arg1) {
	return RequestWirelessChannelMeasurement_020d6b34(arg0, 3, 0x11, arg1, 0x1e);
}
