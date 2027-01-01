#include <globaldefs.h>

struct Struct_0208e7a4_2 {
    unsigned int itemIdAndSpotIndex_0_;              // 0x0
    char unknown_4_[0x6c - 4];               // 0x4..0x6b
    struct Struct_0208e7a4_2* pNext_6c_;        // 0x6c
};

struct Struct_0208e7a4 {
    char unknown_0_[4];                      // 0x0..0x3
    struct Struct_0208e7a4_2* pFirstMapSpot_4_;        // 0x4
};

// USA: FindMapSpotBySpotIndex_0208e7a4
extern "C" ARM struct Struct_0208e7a4_2* FindMapSpotBySpotIndex_0208e7a4(struct Struct_0208e7a4* fieldItemSpots, unsigned int spotIndex) {
    struct Struct_0208e7a4_2* mapSpot = fieldItemSpots->pFirstMapSpot_4_;
    while (mapSpot != NULL) {
        if (spotIndex == ((mapSpot->itemIdAndSpotIndex_0_ << 9) >> 25)) {
            return mapSpot;
        }
        mapSpot = mapSpot->pNext_6c_;
    }
    return NULL;
}
