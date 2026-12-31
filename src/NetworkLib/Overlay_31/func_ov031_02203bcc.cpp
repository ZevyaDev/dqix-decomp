#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" unsigned long long GetCurrentTimestamp(void);
extern "C" void SendARPRequest_ov031_02200ccc(int targetIPAddress);
extern "C" int ResetIPStack_ov031_02200160(int stackState);

struct Struct_ov031_0224c980_11 {
	unsigned char unknown_0_;
	unsigned char isAddressTaken_1_;
	char unknown_2_[0x18 - 2];
	void (*pNoDHCPFunction_18_)(void);
	char unknown_1c_[0x48 - 0x1c];
	int (*pIsAccessPointConnectedFunction_48_)(void);
	char unknown_4c_[0x50 - 0x4c];
	int localIPAddress_50_;
};

extern Struct_ov031_0224c980_11 gIPStack_ov031_0224c980;

// USA: SetUpIPAddressWithoutDHCP_ov031_02203bcc
extern "C" ARM int SetUpIPAddressWithoutDHCP_ov031_02203bcc(void) {
	gIPStack_ov031_0224c980.pNoDHCPFunction_18_();
	int localIPAddress = gIPStack_ov031_0224c980.localIPAddress_50_;
	if (localIPAddress == 0) {
		return localIPAddress;
	}
	SendARPRequest_ov031_02200ccc(gIPStack_ov031_0224c980.localIPAddress_50_);
	SleepCurrentContext(0x64);
	SendARPRequest_ov031_02200ccc(gIPStack_ov031_0224c980.localIPAddress_50_);
	unsigned int waitStartTime = (unsigned int)(GetCurrentTimestamp() >> 16);
	goto checkExit;
retry:
	if (gIPStack_ov031_0224c980.isAddressTaken_1_ != 0) {
		return ResetIPStack_ov031_02200160(4);
	}
	SleepCurrentContext(0x64);
checkExit:
	{
		int isAccessPointConnected = gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_();
		if (isAccessPointConnected == 0) {
			return isAccessPointConnected;
		}
	}
	{
		unsigned int elapsedTime = (unsigned int)(GetCurrentTimestamp() >> 16) - waitStartTime;
		if ((int)elapsedTime < 0x17) {
			goto retry;
		}
		return elapsedTime;
	}
}
