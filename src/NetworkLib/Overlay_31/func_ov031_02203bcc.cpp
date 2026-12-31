#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" unsigned long long GetCurrentTimestamp(void);
extern "C" void SendARPRequest_ov031_02200ccc(int targetIPAddress);
extern "C" int ResetIPStack_ov031_02200160(int stackState);

struct Struct_ov031_0224c980_11 {
	unsigned char unknown_0_;
	unsigned char unknown_1_;
	char unknown_2_[0x18 - 2];
	void (*pNoDHCPFunction_18_)(void);
	char unknown_1c_[0x48 - 0x1c];
	int (*pIsAccessPointConnectedFunction_48_)(void);
	char unknown_4c_[0x50 - 0x4c];
	int localIPAddress_50_;
};

extern Struct_ov031_0224c980_11 gIPStack_ov031_0224c980;

// USA: func_ov031_02203bcc
extern "C" ARM int func_ov031_02203bcc(void) {
	gIPStack_ov031_0224c980.pNoDHCPFunction_18_();
	int var0 = gIPStack_ov031_0224c980.localIPAddress_50_;
	if (var0 == 0) {
		return var0;
	}
	SendARPRequest_ov031_02200ccc(gIPStack_ov031_0224c980.localIPAddress_50_);
	SleepCurrentContext(0x64);
	SendARPRequest_ov031_02200ccc(gIPStack_ov031_0224c980.localIPAddress_50_);
	unsigned int var1 = (unsigned int)(GetCurrentTimestamp() >> 16);
	goto checkExit;
retry:
	if (gIPStack_ov031_0224c980.unknown_1_ != 0) {
		return ResetIPStack_ov031_02200160(4);
	}
	SleepCurrentContext(0x64);
checkExit:
	{
		int var2 = gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_();
		if (var2 == 0) {
			return var2;
		}
	}
	{
		unsigned int var3 = (unsigned int)(GetCurrentTimestamp() >> 16) - var1;
		if ((int)var3 < 0x17) {
			goto retry;
		}
		return var3;
	}
}
