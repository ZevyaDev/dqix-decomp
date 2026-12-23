#include <globaldefs.h>

struct Struct_ov031_0223caec { char unknown_0_[0x67c]; unsigned char isMainUploadPending_67c_; unsigned char isSubUploadPending_67d_; };
extern struct Struct_ov031_0223caec* gScreenTextSystem_ov031_02290d38;

// USA: MarkTextLayerForUpload_ov031_0223caec
extern "C" ARM void MarkTextLayerForUpload_ov031_0223caec(void* textLayer) {
	struct Struct_ov031_0223caec* textSystem = gScreenTextSystem_ov031_02290d38;
	if (textLayer == (char*)textSystem + 0x610) {
		textSystem->isMainUploadPending_67c_ = 1;
	} else {
		textSystem->isSubUploadPending_67d_ = 1;
	}
}
