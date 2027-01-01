#include <globaldefs.h>

extern char* gAccessPointSearch_ov031_02290cf8;

extern "C" ARM int CopyWirelessStatus_020d4848(void* status);
extern "C" int ResetWirelessDriver_020d5004(int callback);
extern "C" int ShutDownWirelessDriver_020d503c(int callback);
struct Struct_ov031_022358b4;
extern "C" void func_ov031_022359e0(struct Struct_ov031_022358b4* arg0);

// USA: EndAccessPointSearch_ov031_022358e8
extern "C" ARM int EndAccessPointSearch_ov031_022358e8(void) {
	gAccessPointSearch_ov031_02290cf8[0x1e5c] = 1;
	CopyWirelessStatus_020d4848(gAccessPointSearch_ov031_02290cf8 + 0x168c);
	if (*(unsigned short*)(gAccessPointSearch_ov031_02290cf8 + 0x168c) != 2) {
		int resetResult = ResetWirelessDriver_020d5004((int)func_ov031_022359e0);
		if (resetResult != 2) return 0;
		do {
			CopyWirelessStatus_020d4848(gAccessPointSearch_ov031_02290cf8 + 0x168c);
		} while (*(unsigned short*)(gAccessPointSearch_ov031_02290cf8 + 0x168c) != 2);
	}
	int shutdownResult = ShutDownWirelessDriver_020d503c((int)func_ov031_022359e0);
	if (shutdownResult != 2) return 0;
	return 1;
}
