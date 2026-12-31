#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


extern "C" void func_020ca390(int a, void* buf, unsigned int size);
extern "C" int StartWirelessDriver_020d4f7c(int wirelessDriver, int callback, int dmaChannel);
extern "C" void func_ov031_022359e0(void* arg0);
extern "C" int CopyWirelessStatus_020d4848(void* status);
extern "C" unsigned short func_020d4be8(void);
extern "C" int RequestAccessPointSearch_ov031_022358b4(void);

extern char* gAccessPointSearch_ov031_02290cf8;

struct Struct_ov031_02249204 { unsigned int unknown_0_[17]; };
extern Struct_ov031_02249204 gInitialAccessPointSearchSettings_ov031_02249204;

// USA: StartAccessPointSearch_ov031_022357e8
extern "C" ARM int StartAccessPointSearch_ov031_022357e8(void) {
	func_020ca390(0, gAccessPointSearch_ov031_02290cf8 + 0x1300, 0x348);

	int startResult = StartWirelessDriver_020d4f7c((int)gAccessPointSearch_ov031_02290cf8, (int)func_ov031_022359e0, 3);
	if (startResult != 2) return 0;

	char* searchBytes;
	do {
		searchBytes = gAccessPointSearch_ov031_02290cf8;
		CopyWirelessStatus_020d4848(searchBytes + 0x28c + 0x1400);
		searchBytes = gAccessPointSearch_ov031_02290cf8;
	} while (*(unsigned short*)(searchBytes + 0x1600 + 0x8c) != 2);

	*(Struct_ov031_02249204*)(searchBytes + 0x1648) = gInitialAccessPointSearchSettings_ov031_02249204;
	*(unsigned int*)(searchBytes + 0x1648) = (unsigned int)(searchBytes + 0xf00);

	*(unsigned short*)(gAccessPointSearch_ov031_02290cf8 + 0x1600 + 0x50) = func_020d4be8();

	return RequestAccessPointSearch_ov031_022358b4() != 0;
}
