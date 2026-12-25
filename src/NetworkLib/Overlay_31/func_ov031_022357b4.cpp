#include <globaldefs.h>

#if defined(jpn)
extern "C" char* gAccessPointSearch_ov031_02290cf8;
namespace DuplicatePool {
    extern "C" char* gAccessPointSearch_ov031_02290cf8;
}
#else
extern char* gAccessPointSearch_ov031_02290cf8;
#endif
extern "C" int GetWirelessChannelMask_020d4aa8(void);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);

// USA: FreeAccessPointSearch_ov031_022357b4
extern "C" ARM void FreeAccessPointSearch_ov031_022357b4(void) {
	if (gAccessPointSearch_ov031_02290cf8 == NULL) return;
	while (GetWirelessChannelMask_020d4aa8() != 0x8000) {}
#if defined(jpn)
	FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gAccessPointSearch_ov031_02290cf8);
#else
	FreeAndClearPointer_ov031_0223cf70((void**)0x02290cf8);
#endif
}
