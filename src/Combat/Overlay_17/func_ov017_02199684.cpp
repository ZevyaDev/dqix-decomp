#include <globaldefs.h>

int AllocateVRAMStagingMemory(unsigned int);

struct Struct_ov017_02199684 { unsigned char unknown_0_[0x14]; int pIndexBuffer_14_; unsigned char unknown_18_[0x20 - 0x18]; };

// USA: AllocateBGLayerStagingMemory_ov017_02199684
extern "C" ARM void AllocateBGLayerStagingMemory_ov017_02199684(Struct_ov017_02199684* bgLayers, int layerCount, int size) {
	for (int i = 0; i < layerCount; i++) {
		bgLayers[i].pIndexBuffer_14_ = AllocateVRAMStagingMemory(size);
	}
}
