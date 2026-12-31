#include <globaldefs.h>

int FreeVRAMStagingMemory(void const*);

struct Struct_ov017_02199684 { unsigned char unknown_0_[0x14]; int pIndexBuffer_14_; unsigned char unknown_18_[0x20 - 0x18]; };

// USA: FreeBGLayerStagingMemory_ov017_021996bc
extern "C" ARM void FreeBGLayerStagingMemory_ov017_021996bc(Struct_ov017_02199684* bgLayers, int layerCount) {
	for (int i = 0; i < layerCount; i++) {
		int indexBuffer = bgLayers[i].pIndexBuffer_14_;
		bgLayers[i].pIndexBuffer_14_ = 0;
		if (indexBuffer != 0) {
			FreeVRAMStagingMemory((void const*)indexBuffer);
		}
	}
}
