#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct Struct_0201f308 {
    char unknown_0_[0x18];
    char* textureFileNames_18_[8];
    unsigned char textureFileNameCount_38_;
};

// USA: AddBMDJTextureFileName_0201f308
extern "C" ARM void AddBMDJTextureFileName_0201f308(struct Struct_0201f308* bmdjData, char* textureFileName, SafeAllocator* allocator) {
    bmdjData->textureFileNames_18_[bmdjData->textureFileNameCount_38_] = (char*)allocator->Allocate(strlen(textureFileName) + 1);
    if (bmdjData->textureFileNames_18_[bmdjData->textureFileNameCount_38_] != NULL) {
        strcpy(bmdjData->textureFileNames_18_[bmdjData->textureFileNameCount_38_], textureFileName);
        bmdjData->textureFileNameCount_38_++;
    }
}
