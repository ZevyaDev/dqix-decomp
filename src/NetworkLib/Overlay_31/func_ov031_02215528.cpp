#include <globaldefs.h>

struct Struct_ov031_02215528_2 {
	unsigned int unknown_0_;
	unsigned int pAllocate_4_;
	unsigned int pFree_8_;
	unsigned int unknown_c_;
	unsigned int localIPAddress_10_;
	unsigned int subnetMask_14_;
	unsigned int gatewayIPAddress_18_;
	unsigned int primaryDNSServerIPAddress_1c_;
	unsigned int secondaryDNSServerIPAddress_20_;
};

struct Struct_ov031_02215528 {
	unsigned int unknown_0_;
	unsigned int unknown_4_;
};

extern "C" void VectorizedInvertedMemcpy(const void* arg0, void* arg1, unsigned int arg2);
extern "C" ARM unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex);
extern "C" ARM unsigned int ReadIPAddress_ov031_022155e8(unsigned char* ipAddress);
extern "C" ARM unsigned int func_ov031_0221563c(int arg0);
extern unsigned char gInitialNetworkStartupSettings_ov031_02246028[0x58];

// USA: func_ov031_02215528
extern "C" ARM void func_ov031_02215528(Struct_ov031_02215528* arg0, unsigned char* arg1, Struct_ov031_02215528_2* arg2) {
	VectorizedInvertedMemcpy(gInitialNetworkStartupSettings_ov031_02246028, arg2, 0x58);
	arg2->pAllocate_4_ = arg0->unknown_0_;
	arg2->pFree_8_ = arg0->unknown_4_;
	if (arg1[0xd0d] >= 6) {
		return;
	}
	arg1 += GetConnectionIndexFromSSIDIndex_ov031_022135ac(arg1[0xd0d]) << 8;
	if (arg1[0xc0] != 0) {
		arg2->unknown_c_ = 0;
		arg2->localIPAddress_10_ = ReadIPAddress_ov031_022155e8(arg1 + 0xc0);
		arg2->subnetMask_14_ = func_ov031_0221563c(arg1[0xd0]);
		arg2->gatewayIPAddress_18_ = ReadIPAddress_ov031_022155e8(arg1 + 0xc4);
		arg2->primaryDNSServerIPAddress_1c_ = ReadIPAddress_ov031_022155e8(arg1 + 0xc8);
		arg2->secondaryDNSServerIPAddress_20_ = ReadIPAddress_ov031_022155e8(arg1 + 0xcc);
	} else {
		arg2->unknown_c_ = 1;
		arg2->localIPAddress_10_ = 0;
		arg2->subnetMask_14_ = 0;
		arg2->gatewayIPAddress_18_ = 0;
		arg2->primaryDNSServerIPAddress_1c_ = 0;
		arg2->secondaryDNSServerIPAddress_20_ = 0;
	}
}
