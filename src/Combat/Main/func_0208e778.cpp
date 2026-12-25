#include <globaldefs.h>

struct Struct_0208e0c4_2 {
    char unknown_0_[0x6c];
    struct Struct_0208e0c4_2* pNext_6c_;
};

struct Struct_0208e0c4 {
    char unknown_0_[4];
    struct Struct_0208e0c4_2* pFirstMapSpot_4_;
    unsigned short mapSpotCount_8_;
};

// USA: AppendFieldItemSpot_0208e778
extern "C" ARM void AppendFieldItemSpot_0208e778(struct Struct_0208e0c4* fieldItemSpots, struct Struct_0208e0c4_2* mapSpot) {
    struct Struct_0208e0c4_2** link = &fieldItemSpots->pFirstMapSpot_4_;
    while (*link != 0) {
        link = &(*link)->pNext_6c_;
    }
    *link = mapSpot;
    fieldItemSpots->mapSpotCount_8_++;
}
