#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"

struct Struct_020bd88c {
	char unknown_0_[0x7c];
	NitroFileAccessor fileAccessor_7c_;
};

extern struct Struct_020bd88c* gCurrentSoundArchive_02110370;

// USA: func_020bd88c
extern "C" ARM NitroFileAccessor func_020bd88c(void) {
	Struct_020bd88c* var0 = gCurrentSoundArchive_02110370;

	return var0->fileAccessor_7c_;
}
