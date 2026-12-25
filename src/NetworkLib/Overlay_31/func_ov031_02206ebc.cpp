#include <globaldefs.h>

extern "C" int ResolveHostName_ov031_02204c84(int hostName);
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);

struct Struct_ov031_0224c9e0_2 {
	unsigned int primaryDNSServerIPAddress_0_;
	unsigned int secondaryDNSServerIPAddress_4_;
};
extern struct Struct_ov031_0224c9e0_2 data_ov031_0224c9e0;

// USA: func_ov031_02206ebc
extern "C" ARM int func_ov031_02206ebc(int arg0) {
	unsigned int var0 = DisableIRQInterrupts();
	unsigned int var1 = data_ov031_0224c9e0.primaryDNSServerIPAddress_0_;
	unsigned int var2 = data_ov031_0224c9e0.secondaryDNSServerIPAddress_4_;
	data_ov031_0224c9e0.primaryDNSServerIPAddress_0_ = 0;
	data_ov031_0224c9e0.secondaryDNSServerIPAddress_4_ = 0;
	int var3 = ResolveHostName_ov031_02204c84(arg0);
	data_ov031_0224c9e0.primaryDNSServerIPAddress_0_ = var1;
	data_ov031_0224c9e0.secondaryDNSServerIPAddress_4_ = var2;
	SetIRQInterruptState(var0);
	return var3;
}
