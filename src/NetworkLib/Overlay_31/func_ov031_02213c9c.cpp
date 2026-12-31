#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int PrepareAccessPointConnection_ov031_02213ce0(void* connectionData);
extern "C" int AdvanceAccessPointConnection_ov031_02213dd8(void* connectionData);

// USA: func_ov031_02213c9c
extern "C" ARM int func_ov031_02213c9c(void) {
	int var0 = GetWifiConnectionStep_ov031_022134b0();
	void* var1 = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	switch (var0) {
	case 7:
		var0 = PrepareAccessPointConnection_ov031_02213ce0(var1);
		break;
	case 8:
		var0 = AdvanceAccessPointConnection_ov031_02213dd8(var1);
		break;
	}
	return var0;
}
