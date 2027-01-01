#include <globaldefs.h>

struct Struct_ov031_02212bcc { unsigned char unknown_0_[4]; void* pFinishCallback_4_; unsigned char unknown_8_[0x48 - 8]; int unknown_48_; };
struct Struct_ov031_0224e5c0 { Struct_ov031_02212bcc* pDownloadClientWork_0_; };
extern Struct_ov031_0224e5c0 gDownloadClientWork_ov031_0224e5c0;
extern "C" void FinishDownloadClient_ov031_022128b8(void);
extern "C" int func_ov031_0223e8ac(void* arg0);

// USA: func_ov031_02212bcc
extern "C" ARM int func_ov031_02212bcc(void* arg0) {
	Struct_ov031_02212bcc* var0 = gDownloadClientWork_ov031_0224e5c0.pDownloadClientWork_0_;
	if (var0 == NULL) return 0;
	var0->pFinishCallback_4_ = arg0;
	if (gDownloadClientWork_ov031_0224e5c0.pDownloadClientWork_0_->unknown_48_ == 0) {
		FinishDownloadClient_ov031_022128b8();
	} else {
		func_ov031_0223e8ac((void*)FinishDownloadClient_ov031_022128b8);
	}
	return 1;
}
