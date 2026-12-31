#include <globaldefs.h>

extern int AllocateVRAMStagingMemory(unsigned int);

struct Struct_ov017_021a5ad0 {
    unsigned char unknown_0_[0x14];
    int unknown_14_;
    unsigned char unknown_18_[8];
};

// USA: AllocateBGLayerStagingMemory_ov017_021a5ad0
extern "C" ARM void AllocateBGLayerStagingMemory_ov017_021a5ad0(Struct_ov017_021a5ad0* bgLayers, int layerCount, int size) {
    for (int i = 0; i < layerCount; i++) {
        bgLayers[i].unknown_14_ = AllocateVRAMStagingMemory(size);
    }
}
