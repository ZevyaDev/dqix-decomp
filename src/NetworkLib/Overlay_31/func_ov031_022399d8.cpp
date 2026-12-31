#include <globaldefs.h>

extern "C" int func_020d5214(int arg0);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" int func_ov031_02239a00(short* arg0);

// USA: RequestWirelessHostingStop_ov031_022399d8
extern "C" ARM int RequestWirelessHostingStop_ov031_022399d8(void) {
	int requestResult = func_020d5214((int)func_ov031_02239a00);
	if (requestResult == 2) return 1;
	SetWirelessError_ov031_022393e4(requestResult);
	return 0;
}
