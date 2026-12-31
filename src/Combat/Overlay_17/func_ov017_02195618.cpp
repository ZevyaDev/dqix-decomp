#include <globaldefs.h>
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
struct LocalWireless_0202b2f0;
extern "C" void ClearLocalWirelessPlayerDisconnected_0202c600(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" void* func_0202ae24(void);
extern "C" void ResetLocalWirelessPacketQueue_0205e22c(void);

struct Struct_ov017_02195618 { unsigned char unknown_0_[
#if defined(jpn)
0x40c2
#else
0x42e2
#endif
]; unsigned char isHostLost_42e2_; };

// USA: MarkHostLost_ov017_02195618
extern "C" ARM void MarkHostLost_ov017_02195618(unsigned char* gameResources) {
	void* wireless = func_0202ae18();
	SetFlags00((GameResources*)gameResources, 2);
	((Struct_ov017_02195618*)gameResources)->isHostLost_42e2_ = 1;
	ClearLocalWirelessPlayerDisconnected_0202c600((struct LocalWireless_0202b2f0*)wireless, 0);
	func_0202ae24();
	ResetLocalWirelessPacketQueue_0205e22c();
}
