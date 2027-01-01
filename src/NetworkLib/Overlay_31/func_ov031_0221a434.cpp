#include <globaldefs.h>
#include "NitroSDK/Memory.h"

typedef void* (*Type_ov031_0221a434)(void*, unsigned int);

extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);

extern char* gServiceHostRequest_ov031_0224e69c;
extern void* gServiceHostRequestAllocDebugLabel_ov031_0224a244;

struct Struct_ov031_0221a434 {
	Type_ov031_0221a434 pAllocate_0_;
	void* pFree_4_;
};

// USA: func_ov031_0221a434
extern "C" ARM int func_ov031_0221a434(Type_ov031_0221a434 arg0, void* arg1) {
	if (gServiceHostRequest_ov031_0224e69c != NULL) {
		SetNetworkError_ov031_02211b08(9, 0xffffa1dc);
		return 0;
	}
	void* var0 = arg0(&gServiceHostRequestAllocDebugLabel_ov031_0224a244, 0x1c20);
	gServiceHostRequest_ov031_0224e69c = (char*)var0;
	if (var0 == NULL) {
		SetNetworkError_ov031_02211b08(9, 0xffffa1dc);
		return 0;
	}
	VectorizedMemset(var0, 0, 0x1c20);
	((Struct_ov031_0221a434*)gServiceHostRequest_ov031_0224e69c)->pAllocate_0_ = arg0;
	((Struct_ov031_0221a434*)gServiceHostRequest_ov031_0224e69c)->pFree_4_ = arg1;
	return 1;
}
