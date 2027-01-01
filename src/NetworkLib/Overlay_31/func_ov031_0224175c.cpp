#include <globaldefs.h>

struct Struct_ov031_022919bc { int writeIndex_0_; int readIndex_4_; };
extern Struct_ov031_022919bc gClosingSocketQueueIndices_ov031_022919bc;

struct Struct_ov031_022919c4 { void* unknown_0_; int unknown_4_; };
extern Struct_ov031_022919c4 gClosingSockets_ov031_022919c4[];
extern Struct_ov031_022919c4 data_ov031_022919c8[];

extern "C" int CloseSocketWithRetry_ov031_022413c8(int arg0, void* socket);
extern "C" void FreeSSLConnection_ov031_02241720(void* sslConnection);

// USA: func_ov031_0224175c
extern "C" ARM void func_ov031_0224175c(void* arg0, void** arg1) {
	int var0 = (gClosingSocketQueueIndices_ov031_022919bc.writeIndex_0_ + 1) & 7;
	if (var0 == gClosingSocketQueueIndices_ov031_022919bc.readIndex_4_) {
		CloseSocketWithRetry_ov031_022413c8(0, gClosingSockets_ov031_022919c4[gClosingSocketQueueIndices_ov031_022919bc.readIndex_4_].unknown_0_);
		FreeSSLConnection_ov031_02241720(data_ov031_022919c8[gClosingSocketQueueIndices_ov031_022919bc.readIndex_4_].unknown_0_);
		gClosingSocketQueueIndices_ov031_022919bc.readIndex_4_ = (gClosingSocketQueueIndices_ov031_022919bc.readIndex_4_ + 1) & 7;
	}
	if (*arg1 == 0) {
		return;
	}
	int var1 = gClosingSocketQueueIndices_ov031_022919bc.writeIndex_0_;
	gClosingSockets_ov031_022919c4[var1].unknown_0_ = arg0;
	data_ov031_022919c8[var1].unknown_0_ = *arg1;
	*arg1 = 0;
	gClosingSocketQueueIndices_ov031_022919bc.writeIndex_0_ = var0;
}
