#include <globaldefs.h>

extern "C" void ActivateConnection_ov031_0220321c(void);
extern "C" void SetConnectionToUDP_ov031_02203190(void);
extern "C" void DeactivateConnection_ov031_02203250(void);
extern "C" void SetConnectionEndpoints_ov031_022031bc(int localPort, unsigned short remotePort, unsigned int remoteIPAddress);
extern "C" void* func_ov031_02204260(int arg0);
extern "C" int func_ov031_02204368(int arg0, int arg1);

struct Struct_ov031_0224c980_16 {
	unsigned char unknown_0_[0x20];
	unsigned int dhcpServerIPAddress_20_;
	unsigned char unknown_24_[0x38 - 0x24];
	unsigned int unknown_38_;
	unsigned char unknown_3c_[0x4c - 0x3c];
	unsigned int leaseTime_4c_;
};
extern Struct_ov031_0224c980_16 gIPStack_ov031_0224c980;

// USA: func_ov031_02204710
extern "C" ARM int func_ov031_02204710(int* arg0, int arg1) {
	ActivateConnection_ov031_0220321c();
	SetConnectionToUDP_ov031_02203190();

	if (arg1 == 1) {
		SetConnectionEndpoints_ov031_022031bc(0x44, 0x43, gIPStack_ov031_0224c980.dhcpServerIPAddress_20_);
	} else {
		SetConnectionEndpoints_ov031_022031bc(0x44, 0x43, 0x43 - 0x44);
	}

	int var0 = 0;
	int var1 = 0;
	do {
		var0 = func_ov031_02204368((int)func_ov031_02204260(arg1), var1);
		if (var0 != 0) break;
		var1++;
	} while (var1 < 4);

	DeactivateConnection_ov031_02203250();

	if (var0 == 2) {
		*arg0 = gIPStack_ov031_0224c980.leaseTime_4c_ >> 1;
		gIPStack_ov031_0224c980.unknown_38_ = (gIPStack_ov031_0224c980.leaseTime_4c_ + (gIPStack_ov031_0224c980.leaseTime_4c_ << 1)) >> 3;
		return 1;
	}

	unsigned int var2 = gIPStack_ov031_0224c980.unknown_38_ >> 1;
	gIPStack_ov031_0224c980.unknown_38_ = var2;
	*arg0 = var2;

	switch (arg1) {
	case 1:
		if (var2 < 0x3c) {
			*arg0 = 1;
			gIPStack_ov031_0224c980.unknown_38_ = gIPStack_ov031_0224c980.leaseTime_4c_ >> 3;
		}
		break;
	case 2:
		if (var2 < 0x3c) {
			*arg0 = 1;
		}
		break;
	}

	return 0;
}
