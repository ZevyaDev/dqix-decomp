#include <globaldefs.h>

int FreeVRAMStagingMemory(void const*);

struct Struct_ov017_021a5ad0 {
	unsigned char unknown_0_[0x14];
	int unknown_14_;
	unsigned char unknown_18_[8];
};

// USA: FreeBGLayerStagingMemory_ov017_021a5b08
extern "C" ARM void FreeBGLayerStagingMemory_ov017_021a5b08(Struct_ov017_021a5ad0* bgLayers, int layerCount) {
	for (int i = 0; i < layerCount; i++) {
		int indexBuffer = bgLayers[i].unknown_14_;
		bgLayers[i].unknown_14_ = 0;
		if (indexBuffer != 0) {
			FreeVRAMStagingMemory((void const*)indexBuffer);
		}
	}
}
