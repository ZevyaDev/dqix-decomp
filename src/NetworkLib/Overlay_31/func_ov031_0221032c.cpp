#include <globaldefs.h>

extern "C" int IsDataTransferConnected_ov031_02210ef8(void);
extern "C" int SendDataTransferMessageBytes_ov031_0221042c(int message);

// USA: func_ov031_0221032c
extern "C" ARM int func_ov031_0221032c(int arg0) {
	int var0 = -0x38;
	if (IsDataTransferConnected_ov031_02210ef8()) {
		var0 = SendDataTransferMessageBytes_ov031_0221042c(arg0);
	}
	return var0;
}
