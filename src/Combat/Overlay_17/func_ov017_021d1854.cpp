#include <globaldefs.h>

struct Struct_ov017_021d1854 { unsigned char unknown_0_[4]; short noticeId_4_; short unknown_6_; signed char memberIndex_8_; };

extern "C" int* GetNoticeQueue_020936f8(void);
extern "C" void QueueNotice_02094030(int*, short, short, signed char);

// USA: HandleNoticePacket_ov017_021d1854
extern "C" ARM void HandleNoticePacket_ov017_021d1854(void* senderIndex, Struct_ov017_021d1854* packet) {
	int* noticeQueue = GetNoticeQueue_020936f8();
	QueueNotice_02094030(noticeQueue, packet->noticeId_4_, packet->unknown_6_, packet->memberIndex_8_);
}
