#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/VRAMStaging.h"

struct Struct_0204394c {
    unsigned char unknown_0_[0x50];
    unsigned int imageAllocation_50_0_ : 16;
    unsigned int unknown_52_0_ : 16;
};

#if defined(jpn)
extern "C" ARM void ClearMessageTextTexture_0204394c(struct Struct_0204394c* textureArena);
enum { Enum_0204394c_0 = 0x700 };
#else
enum { Enum_0204394c_0 = 0 };
#endif

// USA: ClearMessageTextTexture_0204394c
extern "C" ARM void ClearMessageTextTexture_0204394c(struct Struct_0204394c* textureArena) {
    void* stagingBuffer = AllocateVRAMStagingMemory(0x3000);
    if (stagingBuffer == NULL) {
        return;
    }

    int vramOffset = textureArena->imageAllocation_50_0_ * 8;
    memset(stagingBuffer, 0, 0x3000);
    StageMemoryToVRAM(VRAMSubregion_TextureImage, stagingBuffer, vramOffset + Enum_0204394c_0, 0x3000, true, false);
    FreeVRAMStagingMemory(stagingBuffer);
}
