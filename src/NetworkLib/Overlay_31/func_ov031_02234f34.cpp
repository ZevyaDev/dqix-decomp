#include <globaldefs.h>

struct Struct_ov031_02234f34 { unsigned char unknown_0_[0x604]; unsigned char isUploadPending_604_; };
extern Struct_ov031_02234f34* gMainBG2ScreenBuffer_ov031_02290ce8;

// USA: MarkMainBG2ScreenForUpload_ov031_02234f34
extern "C" ARM void MarkMainBG2ScreenForUpload_ov031_02234f34(void) {
    gMainBG2ScreenBuffer_ov031_02290ce8->isUploadPending_604_ = 1;
}
