#include <globaldefs.h>

struct Struct_ov031_022358b4;
struct WirelessSearchSettings_02101680;
extern "C" int StartWirelessSearch_020d5340(int callback, struct WirelessSearchSettings_02101680* searchSettings);
extern char* gAccessPointSearch_ov031_02290cf8;
extern "C" void func_ov031_022359e0(void);

// USA: RequestAccessPointSearch_ov031_022358b4
extern "C" ARM int RequestAccessPointSearch_ov031_022358b4(struct Struct_ov031_022358b4* arg0) {
	int requestResult = StartWirelessSearch_020d5340((int)func_ov031_022359e0, (struct WirelessSearchSettings_02101680*)(gAccessPointSearch_ov031_02290cf8 + 0x248 + 0x1400));
	return requestResult == 2;
}
