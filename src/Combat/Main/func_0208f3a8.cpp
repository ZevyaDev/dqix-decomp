#include <globaldefs.h>

struct Struct_0208f3a8 {
    char unknown_0_[0xc];
    int pFirstMarker_c_;
};

// USA: ClearFieldItemSpotMarkers_0208f3a8
extern "C" ARM void ClearFieldItemSpotMarkers_0208f3a8(struct Struct_0208f3a8* itemSpotMarkers) {
    itemSpotMarkers->pFirstMarker_c_ = 0;
}
