#include <globaldefs.h>

struct Struct_0201f368 {
    char unknown_0_[0x18];
    void* textureFileNames_18_[8];
    unsigned char textureFileNameCount_38_;
};

// USA: GetBMDJTextureFileName_0201f368
extern "C" ARM void* GetBMDJTextureFileName_0201f368(struct Struct_0201f368* bmdjData, int index) {
    if (index < 0 || bmdjData->textureFileNameCount_38_ <= index) {
        return 0;
    }
    return bmdjData->textureFileNames_18_[index];
}
