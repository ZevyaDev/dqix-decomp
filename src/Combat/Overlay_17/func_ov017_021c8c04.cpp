#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c8c04 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	int zoneId_4_;
	unsigned short fieldMonsterId_8_;
	unsigned char unknown_a_;
	unsigned char unknown_b_[9];
};

// USA: func_ov017_021c8c04
extern "C" ARM void func_ov017_021c8c04(int arg0, int arg1, int arg2) {
	Struct_ov017_021c8c04 var0;
	void* var1 = func_0202ae24();
	var0.kind_0_ = 0x53;
	var0.fieldMonsterId_8_ = arg0;
	var0.unknown_a_ = arg1;
	var0.zoneId_4_ = arg2;
	QueueOutgoingPacket_0205e330(var1, &var0, 0);
}
