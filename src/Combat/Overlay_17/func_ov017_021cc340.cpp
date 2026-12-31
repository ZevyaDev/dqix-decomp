#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc340 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned char recipientIndex_4_;
	unsigned char memberCount_5_;
	unsigned char memberIndex_6_;
	unsigned char unknown_7_[2];
	unsigned char unknown_9_;
	unsigned char unknown_a_[10];
};

// USA: func_ov017_021cc340
extern "C" ARM void func_ov017_021cc340(int arg0, int arg1, int arg2) {
	void* var0 = func_0202ae24();

	Struct_ov017_021cc340 var1;
	var1.kind_0_ = 7;
	var1.memberIndex_6_ = arg0;
	var1.unknown_9_ = arg1;
	var1.memberCount_5_ = 1;
	var1.recipientIndex_4_ = arg2;
	QueueOutgoingPacket_0205e330(var0, &var1, 0);
}
