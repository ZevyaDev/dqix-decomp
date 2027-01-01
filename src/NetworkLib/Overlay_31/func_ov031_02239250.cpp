#include <globaldefs.h>

struct Struct_ov031_02239250 { unsigned short unknown_0_; unsigned short unknown_2_; unsigned char unknown_4_[8]; unsigned short unknown_c_; };
extern struct Struct_ov031_02239250* gDownloadPlayState_ov031_02290d14;

// USA: GetDownloadPlayChildRecord_ov031_02239250
extern "C" ARM void* GetDownloadPlayChildRecord_ov031_02239250(int childId) {
	struct Struct_ov031_02239250* downloadPlayState = gDownloadPlayState_ov031_02290d14;
	if (!(downloadPlayState->unknown_2_ & (1 << childId))) return NULL;
	return (char*)downloadPlayState + 0xe + (childId - 1) * 0x1e;
}
