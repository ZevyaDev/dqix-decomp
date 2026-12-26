#include <globaldefs.h>

struct Struct_0201e828 {
    char unknown_0_[0x7e];
    short clearColor_7e_;
};

// USA: SetZoneClearColor_0201e828
extern "C" ARM void SetZoneClearColor_0201e828(Struct_0201e828* zoneFeatures, unsigned short clearColor) {
    zoneFeatures->clearColor_7e_ = clearColor;
}
