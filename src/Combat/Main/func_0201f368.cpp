#include <globaldefs.h>

struct Struct_0201f368 {
    char unknown_0_[0x18];
    void* textureFileNames_18_[8];
    unsigned char textureFileNameCount_38_;
};

// USA: func_0201f368
extern "C" ARM void* func_0201f368(struct Struct_0201f368* arg0, int arg1) {
    if (arg1 < 0 || arg0->textureFileNameCount_38_ <= arg1) {
        return 0;
    }
    return arg0->textureFileNames_18_[arg1];
}
