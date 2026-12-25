#include <globaldefs.h>

struct Struct_ov031_0223edb4;
extern "C" void func_ov031_02240df4(struct Struct_ov031_0223edb4*);
extern "C" void ClearAuthenticationBusy_ov031_0223faa8(void);
extern void (*data_ov031_02290dc0)(void*);

// USA: DiscardDownloadRequest_ov031_0223edb4
extern "C" ARM void DiscardDownloadRequest_ov031_0223edb4(void* context, struct Struct_ov031_0223edb4* request) {
	func_ov031_02240df4(request);
	ClearAuthenticationBusy_ov031_0223faa8();
	data_ov031_02290dc0(context);
}
