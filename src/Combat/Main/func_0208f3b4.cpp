#include <globaldefs.h>

struct Struct_0208f3b4_2 {
    int id_0_;
    char unknown_4_[0x10];
    struct Struct_0208f3b4_2* pNext_14_;
};

struct Struct_0208f3b4 {
    char unknown_0_[0xc];
    struct Struct_0208f3b4_2* pFirstMarker_c_;
};

// USA: RemoveFieldItemSpotMarker_0208f3b4
extern "C" ARM void RemoveFieldItemSpotMarker_0208f3b4(struct Struct_0208f3b4 *itemSpotMarkers, int markerId) {
    struct Struct_0208f3b4_2 *marker = itemSpotMarkers->pFirstMarker_c_;
    struct Struct_0208f3b4_2 *previousMarker = NULL;
    while (marker != NULL) {
        if (marker->id_0_ == markerId) {
            if (marker == itemSpotMarkers->pFirstMarker_c_) {
                itemSpotMarkers->pFirstMarker_c_ = marker->pNext_14_;
            } else if (marker->pNext_14_ == NULL) {
                previousMarker->pNext_14_ = NULL;
            } else {
                previousMarker->pNext_14_ = marker->pNext_14_;
            }
            return;
        }
        previousMarker = marker;
        marker = marker->pNext_14_;
    }
}
