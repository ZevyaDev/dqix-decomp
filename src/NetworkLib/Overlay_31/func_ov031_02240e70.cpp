#include <globaldefs.h>

extern "C" void (* volatile gHTTPFreeFunction_ov031_02290fc8)(void*);

extern "C" void func_ov031_02240e1c(void*);

struct Struct_ov031_02240e70 {
	char unknown_0_[0x800];
	void* pHostName_800_;
};

struct Struct_ov031_02240e70_2 {
	char unknown_0_[0x20];
	Struct_ov031_02240e70* pSSLConnection_20_;
	void* pURL_24_;
	char unknown_28_[0x34 - 0x28];
	void* pHeaders_34_;
	void* pFormFields_38_;
};

// USA: FreeHTTPRequest_ov031_02240e70
extern "C" ARM int FreeHTTPRequest_ov031_02240e70(Struct_ov031_02240e70_2* request) {
	func_ov031_02240e1c(request->pHeaders_34_);
	func_ov031_02240e1c(request->pFormFields_38_);

	if (request->pSSLConnection_20_) {
		if (request->pSSLConnection_20_->pHostName_800_)
			gHTTPFreeFunction_ov031_02290fc8(request->pSSLConnection_20_->pHostName_800_);
		gHTTPFreeFunction_ov031_02290fc8(request->pSSLConnection_20_);
	}
	gHTTPFreeFunction_ov031_02290fc8(request->pURL_24_);
	gHTTPFreeFunction_ov031_02290fc8(request);
	return 1;
}
