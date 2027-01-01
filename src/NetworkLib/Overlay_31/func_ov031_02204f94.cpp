#include <globaldefs.h>

extern void* gIPStackConfig_ov031_022496a4;
extern int gLocalIPAddress_ov031_0224c9d0;
extern int gSubnetMask_ov031_0224c99c;
extern int gGatewayIPAddress_ov031_0224c9ac;

struct Struct_ov031_0224c9e0 {
	int primaryDNSServerIPAddress_0_;
	int secondaryDNSServerIPAddress_4_;
};
extern Struct_ov031_0224c9e0 gDNSServerIPAddresses_ov031_0224c9e0;

struct Struct_ov031_0224e1c0_3 {
	char unknown_0_[8];
	int unknown_8_;
};
extern Struct_ov031_0224e1c0_3 gIPStackYieldMilliseconds_ov031_0224e1c0;

// USA: func_ov031_02204f94
extern "C" ARM void func_ov031_02204f94(void) {
	void* var0 = gIPStackConfig_ov031_022496a4;
	gLocalIPAddress_ov031_0224c9d0 = *(int*)((char*)var0 + 4);
	gSubnetMask_ov031_0224c99c = *(int*)((char*)var0 + 8);
	gGatewayIPAddress_ov031_0224c9ac = *(int*)((char*)var0 + 0xc);
	gDNSServerIPAddresses_ov031_0224c9e0.primaryDNSServerIPAddress_0_ = *(int*)((char*)var0 + 0x10);
	gDNSServerIPAddresses_ov031_0224c9e0.secondaryDNSServerIPAddress_4_ = *(int*)((char*)var0 + 0x14);
	gIPStackYieldMilliseconds_ov031_0224e1c0.unknown_8_ |= 2;
}
