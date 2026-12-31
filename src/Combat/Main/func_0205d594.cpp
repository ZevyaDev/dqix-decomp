#include <globaldefs.h>

struct Struct_0205d304_2 {
    char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
};

// USA: GetBGLayerScreenAndIndex_0205d594
extern "C" ARM void GetBGLayerScreenAndIndex_0205d594(struct Struct_0205d304_2* bgLayer, unsigned char* outIsSubScreen, unsigned char* outBGIndex) {
    *outIsSubScreen = bgLayer->isSubScreen_1c_0_;
    *outBGIndex = bgLayer->bgIndex_1c_4_;
}
