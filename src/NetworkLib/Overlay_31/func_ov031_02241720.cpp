#include <globaldefs.h>

extern "C" void (* volatile gHTTPFreeFunction_ov031_02290fc8)(void*);

struct Struct_ov031_02241720 {
	char unknown_0_[0x800];
	void* pHostName_800_;
};

// USA: FreeSSLConnection_ov031_02241720
extern "C" ARM void FreeSSLConnection_ov031_02241720(Struct_ov031_02241720* sslConnection) {
	if (!sslConnection) return;
	if (sslConnection->pHostName_800_)
		gHTTPFreeFunction_ov031_02290fc8(sslConnection->pHostName_800_);
	gHTTPFreeFunction_ov031_02290fc8(sslConnection);
}
